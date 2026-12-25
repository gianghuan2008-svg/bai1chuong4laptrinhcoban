#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;

    cout << "Nhap so nguyen duong: ";
    cin >> n;

    if (n <= 0) {
        cout << "Loi! Vui long nhap so nguyen duong.";
    } else {
        for (int i = 1; i <= n; i++) {
            sum += i;
        }

        cout << "Tong cac so tu 1 den " << n
             << " la: " << sum;
    }

    return 0;
}
