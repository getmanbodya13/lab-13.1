#include <iostream>
#include <cmath>
#include <iomanip>
#include "dod.h"
#include "sum.h"
#include "var.h"

using namespace std;
using namespace nsVar;
using namespace nsSum;

int main() {
    cout << "Enter x_p (must be < -1): "; cin >> x_p;
    cout << "Enter x_k (must be <= x_p or < -1): "; cin >> x_k;
    cout << "Enter step dx: "; cin >> dx;
    cout << "Enter precision e (eps): "; cin >> e;
    cout << endl;

    cout << setfill('-') << setw(53) << "-" << endl;
    cout << setfill(' ');
    cout << "| " << setw(7) << "x"
        << " | " << setw(11) << "Row Sum"
        << " | " << setw(11) << "atan(x)"
        << " | " << setw(10) << "Count (n)" << " |" << endl;
    cout << setfill('-') << setw(53) << "-" << endl;
    cout << setfill(' ');

    x = x_p;
    while (x <= x_k) {
        sum(); 

        cout << "| " << setw(7) << fixed << setprecision(2) << x
            << " | " << setw(11) << setprecision(5) << s
            << " | " << setw(11) << setprecision(5) << std::atan(x)
            << " | " << setw(10) << n << " |" << endl;

        x += dx;
    }

    cout << setfill('-') << setw(53) << "-" << endl;

    cin.get();
    cin.get();
    return 0;
}