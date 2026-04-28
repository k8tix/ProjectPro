#include "SoBiMat.h"
using namespace std;

SoBiMat::SoBiMat(int doDai) {
    this->doDai = doDai;
    taoSo();
}

void SoBiMat::taoSo() {
    giaTri = "";

    while (giaTri.length() < doDai) {
        char chuSo = '0' + rand() % 10;

        if (giaTri.find(chuSo) == string::npos) {
            giaTri += chuSo;
        }
    }
}

string SoBiMat::layGiaTri() {
    return giaTri;
}

KetQuaDoan SoBiMat::kiemTra(string soDoan) {
    vector<char> danhSachChuSo;
    vector<string> danhSachKetQua;

    for (int i = 0; i < doDai; i++) {
        danhSachChuSo.push_back(soDoan[i]);

        if (soDoan[i] == giaTri[i]) {
            danhSachKetQua.push_back("dung vi tri");
        }
        else if (giaTri.find(soDoan[i]) != string::npos) {
            danhSachKetQua.push_back("co nhung sai vi tri");
        }
        else {
            danhSachKetQua.push_back("khong co");

            // Luu lai vi nguoi choi da biet so nay khong co
            themChuSoDaBietKhongCo(soDoan[i]);
        }
    }

    return KetQuaDoan(danhSachChuSo, danhSachKetQua);
}

bool SoBiMat::daTonTaiTrongVector(vector<char> danhSach, char chuSo) {
    for (int i = 0; i < danhSach.size(); i++) {
        if (danhSach[i] == chuSo) {
            return true;
        }
    }

    return false;
}

void SoBiMat::themChuSoDaBietKhongCo(char chuSo) {
    if (!daTonTaiTrongVector(chuSoDaBietKhongCo, chuSo)) {
        chuSoDaBietKhongCo.push_back(chuSo);
    }
}

char SoBiMat::goiYSoKhongCo() {
    vector<char> danhSachCoTheGoiY;

    for (char chuSo = '0'; chuSo <= '9'; chuSo++) {
        bool khongNamTrongDapAn = giaTri.find(chuSo) == string::npos;
        bool chuaTungGoiY = !daTonTaiTrongVector(chuSoDaGoiY, chuSo);
        bool nguoiChoiChuaBiet = !daTonTaiTrongVector(chuSoDaBietKhongCo, chuSo);

        if (khongNamTrongDapAn && chuaTungGoiY && nguoiChoiChuaBiet) {
            danhSachCoTheGoiY.push_back(chuSo);
        }
    }

    if (danhSachCoTheGoiY.empty()) {
        return '#';
    }

    int viTri = rand() % danhSachCoTheGoiY.size();
    char ketQua = danhSachCoTheGoiY[viTri];

    chuSoDaGoiY.push_back(ketQua);
    chuSoDaBietKhongCo.push_back(ketQua);

    return ketQua;
}
