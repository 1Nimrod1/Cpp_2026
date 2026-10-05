#include <iostream>
#include "Polynomial.h"

using namespace std;

int main() {
    double coeffs[] = {0, 6, 0, 0, -13, 9};
    int degree = 5;

    Polynomial p(degree, coeffs);

    cout << "Polinom fokszama (elvart: 4): " << p.degree() << endl;
    cout << "Polinom erteke x = 1 helyen (elvart: 2): " << p.evaluate(1) << endl;

    cout <<p;

    return 0;
}