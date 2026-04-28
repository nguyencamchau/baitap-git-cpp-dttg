#include <iostream>

int main() {
    double canhDay, chieuCao, dienTich;

    std::cout << "Nhap do dai canh day: ";
    std::cin >> canhDay;
    std::cout << "Nhap chieu cao tương ung: ";
    std::cin >> chieuCao;

    // Cong thuc: S = (day * cao) / 2
    dienTich = 0.5 * canhDay * chieuCao;

    std::cout << "Dien tich hinh tam giac la: " << dienTich << std::endl;

    return 0;
}