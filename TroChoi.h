#ifndef TROCHOI_H_INCLUDED
#define TROCHOI_H_INCLUDED

#include "NguoiChoi.h"
#include "ManChoi.h"
#include "SoBiMat.h"
using namespace std;

class TroChoi {
private:
    NguoiChoi nguoiChoi;
    vector<ManChoi> danhSachMan;

public:
    TroChoi(NguoiChoi nguoiChoi);

    void themMan(ManChoi man);
    void batDau();

private:
    bool kiemTraSoNhap(string soNhap, int doDai);
    void muaGoiY(SoBiMat &soBiMat);
    bool choiMotVan(ManChoi man);
    bool choiMotMan(ManChoi man);
};


#endif // TROCHOI_H_INCLUDED
