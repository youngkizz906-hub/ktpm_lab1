#include <iostream>
#include <cmath>
using namespace std;

int f3(int x) {
    // Hàm log() trong cmath là log tự nhiên (ln)
    // Công thức gốc: log(x * x * cos(x)) < 3 * x
    if (log(x * x * cos(x)) < 3 * x)
        return 2 * x;
    else
        return 2 * x;  // Trong code gốc, 2 nhánh giống nhau
}

int main() {
    cout << "Test f3(1): " << f3(1) << endl;
    cout << "Test f3(2): " << f3(2) << endl;
    cout << "Test f3(10): " << f3(10) << endl;
    return 0;
}
