#include <iostream>
using namespace std;

// Extended Euclidean Algorithm
int gcdExtended(int a, int b, int &x, int &y) {
    if (a == 0) {
        x = 0;
        y = 1;
        return b;
    }

    int x1, y1;
    int gcd = gcdExtended(b % a, a, x1, y1);

    x = y1 - (b / a) * x1;
    y = x1;

    return gcd;
}

// Reference:
// - https://www.geeksforgeeks.org/dsa/euclidean-algorithms-basic-and-extended/

// Modular Inverse Function
int modInverse(int a, int m) {
    int x, y;
    int g = gcdExtended(a, m, x, y);
    if (g != 1) {
        cout << "Inverse does not exist for " << a << " mod " << m << endl;
        return -1;
    } else {
        return (x % m + m) % m;
    }
}

// Reference:
// - https://www.geeksforgeeks.org/dsa/multiplicative-inverse-under-modulo-m/

// Output
int main() {
    int x, y, g;

    g = gcdExtended(10012012, 2314213, x, y);
    cout << "GCD(10012012, 2314213) = " << g << ", x = " << x << ", y = " << y << endl;

    g = gcdExtended(28176412, 29108188, x, y);
    cout << "GCD(28176412, 29108188) = " << g << ", x = " << x << ", y = " << y << endl;

    g = gcdExtended(38172, 23812188, x, y);
    cout << "GCD(38172, 23812188) = " << g << ", x = " << x << ", y = " << y << endl;

    int inv1 = modInverse(12091, 24123123);
    if (inv1 != -1)
        cout << "Inverse of 12091 mod 24123123 = " << inv1 << endl;

    int inv2 = modInverse(28173928, 129182771);
    if (inv2 != -1)
        cout << "Inverse of 28173928 mod 129182771 = " << inv2 << end;
    return 0;
}
