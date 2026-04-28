#ifndef SOBIMAT_H_INCLUDED
#define SOBIMAT_H_INCLUDED

#include "KetQuaDoan.h"

class SoBiMat {
private:
    string giaTri;
    int doDai;

    vector<char> chuSoDaGoiY;
    vector<char> chuSoDaBietKhongCo;

public:
    SoBiMat(int doDai);

    void taoSo();
    string layGiaTri();

    KetQuaDoan kiemTra(string soDoan);

    char goiYSoKhongCo();

private:
    bool daTonTaiTrongVector(vector<char> danhSach, char chuSo);
    void themChuSoDaBietKhongCo(char chuSo);
};

#endif // SOBIMAT_H_INCLUDED
