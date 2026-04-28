#ifndef KETQUANDOAN_H_INCLUDED
#define KETQUANDOAN_H_INCLUDED

#include <bits/stdc++.h>
using namespace std;

class KetQuaDoan {
private:
    vector<char> chuSo;
    vector<string> ketQua;

public:
    KetQuaDoan(vector<char> chuSo, vector<string> ketQua);

    void hienThi();
    bool laChienThang();
};

#endif // KETQUANDOAN_H_INCLUDED
