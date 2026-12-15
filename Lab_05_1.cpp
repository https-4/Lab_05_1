#include <iostream>
#include <cmath>

using namespace std;

double p(const double x); // прототип функції

#ifndef UNIT_TEST
int main()
{
    double s;
    cout << "s = "; cin >> s;

    double p1 = p(1 + s * s);
    double p2 = p(1 - s * s * s);
    double p3 = p(10 * s);

    double res = (pow(p1, 2) + pow(p2, 3)) / (1 + p3);

    cout << "res = " << res << endl;

    return 0;
}
#endif

double p(const double x) // визначення функції
{
    return 1 + pow(sin(x), 2);
}