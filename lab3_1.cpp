#include <bits/stdc++.h>
using namespace std;
double variant_calc(int variant, double x, double p, double q) {
    switch (variant) {
        case 1:
            return p * pow(x, 2) + q;
        case 2:
            return sqrt(fabs(p * x + q));
        case 3:  
            return p * sin(x) + q * cos(x);
        case 4:
            return log(fabs(p) + 1) * x;
        default:
            return 0.0;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cout << "Ћабораторна 3.1 Ч C++ switch Ч виконую вар≥ант 3\n\n";

    double p = 2.5, q = 1.2;  

    for (double x = -1.0; x <= 1.0; x += 0.5) {
        cout << "x=" << x
             << " -> y=" << variant_calc(3, x, p, q) << "\n";
    }

    cout << "\n√отово (лаб. 3.1, вар≥ант 3)\n";
    return 0;
}

