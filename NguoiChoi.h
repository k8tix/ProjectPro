#ifndef NGUOICHOI_H_INCLUDED
#define NGUOICHOI_H_INCLUDED

#include <string>
using namespace std;

class NguoiChoi {
private:
    string ten;
    int diem;

public:
    NguoiChoi(string ten, int diem);

    string layTen();
    int layDiem();

    void congDiem(int soDiem);
    void truDiem(int soDiem);

    bool conDiem();
};

#endif // NGUOICHOI_H_INCLUDED
