
//1. Tổng các số (Bắt buộc)
//Viết chương trình yêu cầu người dùng nhập một giá trị nguyên dương. Chương trình 
//nên sử dụng một vòng lặp để lấy tổng của tất cả các số nguyên từ 1 đến số được nhập. 
//Ví dụ, nếu người dùng nhập 50, vòng lặp sẽ tìm tổng của 1, 2, 3, 4 ,. . ., 50. Biến đầu 
//vào: Không chấp nhận số âm.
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
