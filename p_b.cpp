#include <iostream>
using namespace std;

int f1(int x) {
    if (x > 10)
        return 2 * x;
    else if (x > 0)
        return -x;
    else
        return 2 * x;
}

int main() {
    int x;

    // Đọc dữ liệu từ input
    cout << "Nhap gia tri x: ";
    cin >> x;

    // Gọi hàm f1 và in kết quả
    int result = f1(x);
    cout << "Ket qua f1(" << x << ") = " << result << endl;

    return 0;
}
