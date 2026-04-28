#include <iostream>
#include <cstdlib>
#include <ctime>
#include "NguoiChoi.h"
#include "ManChoi.h"
#include "TroChoi.h"
using namespace std;

int main() {
    srand(time(0));

    string ten;

    cout << "Nhap ten nguoi choi: ";
    getline(cin, ten);

    NguoiChoi nguoiChoi(ten, 100);
    TroChoi troChoi(nguoiChoi);

    /*
        ManChoi(
            soMan,
            doDaiSo,
            soLuotToiDa,
            soVanCanThang,
            diemThuong,
            diemPhat
        );
    */

    troChoi.themMan(ManChoi(1, 3, 7, 2, 30, 20));
    troChoi.themMan(ManChoi(2, 3, 6, 3, 35, 25));
    troChoi.themMan(ManChoi(3, 4, 8, 2, 50, 35));
    troChoi.themMan(ManChoi(4, 4, 7, 3, 60, 45));

    troChoi.batDau();

    return 0;
}
