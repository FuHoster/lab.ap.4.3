// Lab_04_3_variant12.cpp
// Романчук Артем
// Лабораторна робота №4.3 — Варіант 12

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double a, b, c;
    double X_poch, X_kinec, dX;

    cout << "enter a, b, c: ";
    cin >> a >> b >> c;
    cout << "enter Xpoch, Xkin, dX: ";
    cin >> X_poch >> X_kinec >> dX;

    if (dX <= 0 || X_poch > X_kinec) {
        cout << "Error!" << endl;
        return 1;
    }

    cout << fixed << setprecision(6);
    cout << setw(10) << "x" << setw(20) << "F(x)" << endl;
    cout << "-----------------------------------" << endl;

    for (double x = X_poch; x <= X_kinec; x += dX) {
        double F;

        if (x < 0.6 && (b + c != 0))
            F = a * pow(x, 2) + pow(b, 2) + c;
        else if (x > 0.6 && (b + c == 0))
            F = (x - a) / (x - c);
        else
            F = x / (c - a);

        cout << setw(10) << x << setw(20) << F << endl;
    }

    cout << "-----------------------------------" << endl;
    return 0;
}
