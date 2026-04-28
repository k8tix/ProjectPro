#ifndef MANCHOI_H_INCLUDED
#define MANCHOI_H_INCLUDED

class ManChoi {
private:
    int soMan;
    int doDaiSo;
    int soLuotToiDa;
    int soVanCanThang;
    int diemThuong;
    int diemPhat;

public:
    ManChoi(
        int soMan,
        int doDaiSo,
        int soLuotToiDa,
        int soVanCanThang,
        int diemThuong,
        int diemPhat
    );

    int laySoMan();
    int layDoDaiSo();
    int laySoLuotToiDa();
    int laySoVanCanThang();
    int layDiemThuong();
    int layDiemPhat();

    void hienThi();
};


#endif // MANCHOI_H_INCLUDED
