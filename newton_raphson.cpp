#include<iostream>
#include<cmath>
using namespace std;

double f(double x) {
    return x*x*x - x - 2;
}

double df(double x) {
    return 3*x*x - 1;
}

int main() {
    double x0, x1;
    int n;
    cout << "Enter initial guess: ";
    cin >> x0;
    cout << "Enter number of iterations: ";
    cin >> n;

    cout << "\nIter\tx0\t\tf(x0)\t\tf'(x0)\t\tx1" << endl;

    for (int i = 1; i <= n; i++) {
        x1 = x0 - f(x0) / df(x0);
        cout << i << "\t" << x0 << "\t\t" << f(x0) << "\t\t" << df(x0) << "\t\t" << x1 << endl;
        x0 = x1;
    }

    cout << "\nApproximate root = " << x1 << endl;
    return 0;
}
