#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int mode;
    double x, result;

    cin >> mode;
    cin >> x;

    if (mode == 1)
        result = x * M_PI / 180.0;
    else if (mode == 2)
        result = x * 180.0 / M_PI;
    else {
        cout << "Error";
        return 0;
    }

    cout << result;
    return 0;
}
