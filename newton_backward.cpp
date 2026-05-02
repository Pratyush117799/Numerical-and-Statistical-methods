#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of data points: ";
    cin >> n;

    double x[10], y[10][10];

    cout << "Enter x values: ";
    for (int i = 0; i < n; i++)
        cin >> x[i];

    cout << "Enter y values: ";
    for (int i = 0; i < n; i++)
        cin >> y[i][0];

    for (int j = 1; j < n; j++)
        for (int i = n - 1; i >= j; i--)
            y[i][j] = y[i][j - 1] - y[i - 1][j - 1];

    double xp, h, u, result;
    cout << "Enter value of x to interpolate: ";
    cin >> xp;

    h = x[1] - x[0];
    u = (xp - x[n - 1]) / h;

    result = y[n - 1][0];
    double term = 1;

    for (int k = 1; k < n; k++) {
        term = term * (u + (k - 1)) / k;
        result += term * y[n - 1][k];
    }

    cout << "\nBackward Difference Table:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++)
            cout << y[i][j] << "\t";
        cout << endl;
    }

    cout << "\nInterpolated value at x = " << xp << " is " << result << endl;
    return 0;
}
