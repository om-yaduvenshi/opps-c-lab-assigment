/*
ID: A03_multiple_inheritance_result
Source section: 04_inheritance_virtual_templates_exceptions / A3 Multiple inheritance: Result
Assignment: A3
Question: Write a class Academics with marks in three subjects and a class
Sports with a sports score. Derive Result from both, and display the
academic total, the sports score, and the grand total. Show how Result uses
the functions of both base classes.
Sample input:
80 90 85 70
Expected output:
Academic total = 255
Sports score = 70
Grand total = 325
*/
#include <iostream>

class Academics {
protected:
    int m1 = 0, m2 = 0, m3 = 0;
public:
    void readAcademics() {
        std::cin >> m1 >> m2 >> m3;
    }
    int academicTotal() const {
        return m1 + m2 + m3;
    }
};

class Sports {
protected:
    int score = 0;
public:
    void readSports() {
        std::cin >> score;
    }
    int sportsScore() const {
        return score;
    }
};

// Result inherits both bases. The two bases are independent here (there is
// no shared base class), so there is no diamond ambiguity.
class Result : public Academics, public Sports {
public:
    void readResult() {
        readAcademics();           // function from Academics
        readSports();              // function from Sports
    }
    int grandTotal() const {
        return academicTotal() + sportsScore();  // both base functions
    }
    void display() const {
        std::cout << "Academic total = " << academicTotal() << '\n';
        std::cout << "Sports score = " << sportsScore() << '\n';
        std::cout << "Grand total = " << grandTotal() << '\n';
    }
};

int main() {
    Result r;
    r.readResult();
    r.display();
    return 0;
}
