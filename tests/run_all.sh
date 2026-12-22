#!/usr/bin/env bash
# Compile and run every .cpp in src/ using the sample input from its header.
# Compiler errors demos are handled by tests/run_compiler_errors.sh.
# Usage: bash tests/run_all.sh
set -u

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
cd "$ROOT" || exit 1

if command -v g++ >/dev/null 2>&1; then
    CXX="g++"
elif command -v clang++ >/dev/null 2>&1; then
    CXX="clang++"
else
    echo "ERROR: no C++ compiler found. In Termux run: pkg install clang" >&2
    exit 1
fi
CXXFLAGS="-std=c++17 -Wall -Wextra -pedantic"
COMPILE_TIMEOUT=60
RUN_TIMEOUT=5

mkdir -p outputs/bin
rm -f outputs/bin/*
: > outputs/test_summary.txt

# Print the lines between "Sample input:" and "Expected output:" in the
# header comment. "(none)" means no input is needed.
extract_input() {
    awk '
        /^Sample input:[[:space:]]*$/ { grab = 1; next }
        /^Expected output:[[:space:]]*$/ { grab = 0 }
        grab { print }
    ' "$1" | grep -v '^(none)$'
    return 0
}

total=0
ok=0
failed=0

echo "=== Compiling and running normal assignments with $CXX ==="
while IFS= read -r src; do
    id="$(basename "$src" .cpp)"
    total=$((total + 1))
    bin="outputs/bin/$id"
    input="outputs/$id.in"
    extract_input "$src" > "$input"

    if timeout "$COMPILE_TIMEOUT" "$CXX" $CXXFLAGS "$src" -o "$bin" \
         > "outputs/$id.compile.log" 2>&1; then
        if timeout "$RUN_TIMEOUT" "$bin" < "$input" \
             > "outputs/$id.out" 2> "outputs/$id.err"; then
            status="OK"
            ok=$((ok + 1))
        else
            code=$?
            status="RUN FAILED (exit $code)"
            failed=$((failed + 1))
        fi
    else
        status="COMPILE FAILED"
        failed=$((failed + 1))
        echo "--- compiler output for $id ---"
        cat "outputs/$id.compile.log"
        echo "---"
    fi

    printf '%-42s %s\n' "$id" "$status"
    printf '%s %s\n' "$id" "$status" >> outputs/test_summary.txt
done < <(find src -name '*.cpp' | sort)

error_count=0
if [ -d compiler_errors ]; then
    error_count=$(find compiler_errors -name '*.cpp' | wc -l | tr -d ' ')
fi

echo
echo "=== Summary ==="
echo "Compiler:                $CXX ($("$CXX" --version | head -1))"
echo "Flags:                   $CXXFLAGS"
echo "Total normal .cpp files: $total"
echo "Compiled OK and ran OK:  $ok"
echo "Failed:                  $failed"
echo "Skipped (intentional compiler-error demos in compiler_errors/): $error_count"
echo "Outputs saved as: outputs/<ID>.out, outputs/<ID>.err, outputs/<ID>.in"

# The error demos must fail to compile; that is not a test failure.
if [ -f tests/run_compiler_errors.sh ]; then
    bash tests/run_compiler_errors.sh
fi

[ "$failed" -eq 0 ]
