#include <iostream>
#include "ManChoi.h"
using namespace std;

ManChoi::ManChoi(
    int soMan,
    int doDaiSo,
    int soLuotToiDa,
    int soVanCanThang,
    int diemThuong,
    int diemPhat
) {
    this->soMan = soMan;
    this->doDaiSo = doDaiSo;
    this->soLuotToiDa = soLuotToiDa;
    this->soVanCanThang = soVanCanThang;
    this->diemThuong = diemThuong;
    this->diemPhat = diemPhat;
}

int ManChoi::laySoMan() {
    return soMan;
}

int ManChoi::layDoDaiSo() {
    return doDaiSo;
}

int ManChoi::laySoLuotToiDa() {
    return soLuotToiDa;
}

int ManChoi::laySoVanCanThang() {
    return soVanCanThang;
}

int ManChoi::layDiemThuong() {
    return diemThuong;
}

int ManChoi::layDiemPhat() {
    return diemPhat;
}

void ManChoi::hienThi() {
    cout << "\n========== MAN " << soMan << " ==========" << endl;
    cout << "Do dai so bi mat: " << doDaiSo << endl;
    cout << "So luot moi van: " << soLuotToiDa << endl;
    cout << "So van can thang de qua man: " << soVanCanThang << endl;
    cout << "Thang 1 van: +" << diemThuong << " diem" << endl;
    cout << "Thua 1 van: -" << diemPhat << " diem" << endl;
}
