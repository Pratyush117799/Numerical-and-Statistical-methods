#include<iostream>
#include<cmath>
using namespace std;

int main() {
    int n;
    cout << "Enter number of equations: ";
    cin >> n;

    double a[10][11], x[10] = {0}, xnew[10];
    int iter;

    cout << "Enter augmented matrix:" << endl;
    for (int i = 0; i < n; i++)
        for (int j = 0; j <= n; j++)
            cin >> a[i][j];

    cout << "Enter number of iterations: ";
    cin >> iter;

    for (int k = 0; k < iter; k++) {
        for (int i = 0; i < n; i++) {
            double sum = a[i][n];
            for (int j = 0; j < n; j++) {
                if (j != i)
                    sum -= a[i][j] * x[j];
            }
            xnew[i] = sum / a[i][i];
        }
        for (int i = 0; i < n; i++)
            x[i] = xnew[i];

        cout << "Iteration " << k + 1 << ": ";
        for (int i = 0; i < n; i++)
            cout << "x" << i + 1 << " = " << x[i] << "  ";
        cout << endl;
    }

    return 0;
}
