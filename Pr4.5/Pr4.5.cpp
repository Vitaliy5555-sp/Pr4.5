#include <iostream>
#include <iomanip>
#include <time.h> 
using namespace std;

int main() {
    double x, y, R;
    cout << "R: ";
    cin >> R;

    srand((unsigned)time(NULL));

    // 1 спосіб: 
    for (int i = 0; i < 10; i++) {
        cout << "x = "; cin >> x;
        cout << "y = "; cin >> y;

        if ((x >= 0 && x * x + y * y <= R * R) ||
            (x <= 0 && y >= 0 && y <= R && y >= -x) ||
            (x <= 0 && y <= 0 && y >= -R && y <= -x))
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }

    // 2 спосіб:
    cout << fixed;
    for (int i = 0; i < 10; i++) {
        x = 2 * R * rand() / RAND_MAX - R; 
        y = 2 * R * rand() / RAND_MAX - R; 

        cout << setw(8) << setprecision(4) << x << "  "
            << setw(8) << setprecision(4) << y << "  ";

        if ((x >= 0 && x * x + y * y <= R * R) ||
            (x <= 0 && y >= 0 && y <= R && y >= -x) ||
            (x <= 0 && y <= 0 && y >= -R && y <= -x))
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }

    return 0;
}
