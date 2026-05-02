#include<iostream>
#include<cmath>
using namespace std;

double f(double x) {
    return x*x*x - x - 2;
}

int main() {
    double a, b, c;
    int n;
    cout << "Enter a and b: ";
    cin >> a >> b;
    cout << "Enter number of iterations: ";
    cin >> n;

    if (f(a) * f(b) > 0) {
        cout << "Invalid interval" << endl;
        return 0;
    }

    cout << "\nIter\ta\t\tb\t\tc\t\tf(c)" << endl;

    for (int i = 1; i <= n; i++) {
        c = (a * f(b) - b * f(a)) / (f(b) - f(a));
        cout << i << "\t" << a << "\t\t" << b << "\t\t" << c << "\t\t" << f(c) << endl;
        if (f(c) == 0)
            break;
        else if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;
    }

    cout << "\nApproximate root = " << c << endl;
    return 0;
}
