#include "NguoiChoi.h"

NguoiChoi::NguoiChoi(string ten, int diem) {
    this->ten = ten;
    this->diem = diem;
}

string NguoiChoi::layTen() {
    return ten;
}

int NguoiChoi::layDiem() {
    return diem;
}

void NguoiChoi::congDiem(int soDiem) {
    diem += soDiem;
}

void NguoiChoi::truDiem(int soDiem) {
    diem -= soDiem;

    if (diem < 0) {
        diem = 0;
    }
}

bool NguoiChoi::conDiem() {
    return diem > 0;
}
