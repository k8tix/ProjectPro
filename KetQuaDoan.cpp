#include "KetQuaDoan.h"

KetQuaDoan::KetQuaDoan(vector<char> chuSo, vector<string> ketQua) {
    this->chuSo = chuSo;
    this->ketQua = ketQua;
}

void KetQuaDoan::hienThi() {
    for (int i = 0; i < chuSo.size(); i++) {
        cout << chuSo[i] << ": " << ketQua[i] << endl;
    }
}

bool KetQuaDoan::laChienThang() {
    for (int i = 0; i < ketQua.size(); i++) {
        if (ketQua[i] != "dung vi tri") {
            return false;
        }
    }

    return true;
}
