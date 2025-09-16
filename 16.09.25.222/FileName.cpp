#include <iostream>
using namespace std;

class Fraction {
private:
    int numerator;
    int denominator;

public:
    Fraction() {
        numerator = 0;
        denominator = 1;
        cout << "Default constructor called\n";
    }

    Fraction(int num, int den) {
        if (den == 0) {
            denominator = 1;
        }
        else {
            numerator = num;
            denominator = den;
        }
        cout << "Parameterized constructor called\n";
    }

    ~Fraction() {
        cout << "Destructor called for " << numerator << "/" << denominator << endl;
    }

    void Print() {
        cout << numerator << "/" << denominator << endl;
    }

    void Init(int num, int den) {
        if (den == 0) {
            denominator = 1;
        }
        else {
            numerator = num;
            denominator = den;
        }
    }

    void SetNumerator(int num) {
        numerator = num;
    }

    void SetDenominator(int den) {
        if (den != 0) {
            denominator = den;
        }
    }

    int GetNumerator() {
        return numerator;
    }

    int GetDenominator() {
        return denominator;
    }

    void Simplify() {
        int divisor = numerator > denominator ? denominator : numerator;
        while (divisor > 1) {
            if (numerator % divisor == 0 && denominator % divisor == 0) {
                numerator /= divisor;
                denominator /= divisor;
                break;
            }
            divisor--;
        }
    }
};

int main() {
    Fraction f1;
    int num, den;

    cout << "Enter numerator: ";
    cin >> num;
    cout << "Enter denominator: ";
    cin >> den;
    f1.Init(num, den);
    f1.Print();
    f1.Simplify();
}