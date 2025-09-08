#include <iostream>
using namespace std;

int f2(int x) {
    if (x < 2)
        return -x;
    else if (x < 10)
        return 2 * x;
    else
        return 2 * x;
}

int main() {
    int x;
    cout << "Nhap gia tri x: ";
    cin >> x;
    cout << "Ket qua f2(" << x << ") = " << f2(x) << endl;
    return 0;
}
