#!/usr/bin/env bash
# run_compiler_errors.sh - capture the exact compiler output for every
# intentional compiler-error demo in compiler_errors/.
# Each demo MUST fail to compile. Its compiler output is saved to
# outputs/<ID>.txt. Usage: bash tests/run_compiler_errors.sh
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

mkdir -p outputs/bin
captured=0
unexpected=0

echo
echo "=== Intentional compiler-error demos with $CXX (each must fail) ==="
while IFS= read -r src; do
    id="$(basename "$src" .cpp)"
    out="outputs/$id.txt"
    bin="outputs/bin/$id"
    rm -f "$bin"
    log="$(timeout 60 "$CXX" $CXXFLAGS "$src" -o "$bin" 2>&1)"
    code=$?
    {
        echo "$ $CXX $CXXFLAGS $src -o outputs/bin/$id"
        echo
        echo "$log"
        echo
        echo "[compiler exit status: $code]"
    } > "$out"
    if [ "$code" -ne 0 ]; then
        captured=$((captured + 1))
        printf '%-42s captured (compiler exit %s) -> %s\n' "$id" "$code" "$out"
    else
        unexpected=$((unexpected + 1))
        printf '%-42s UNEXPECTED SUCCESS (this demo should not compile)\n' "$id"
        rm -f "$bin"
    fi
done < <(find compiler_errors -name '*.cpp' | sort)

echo "Compiler-error demos captured: $captured, unexpected successes: $unexpected"
[ "$unexpected" -eq 0 ]
