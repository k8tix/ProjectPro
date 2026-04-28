#include "TroChoi.h"
using namespace std;

TroChoi::TroChoi(NguoiChoi nguoiChoi) : nguoiChoi(nguoiChoi) {}

void TroChoi::themMan(ManChoi man) {
    danhSachMan.push_back(man);
}

bool TroChoi::kiemTraSoNhap(string soNhap, int doDai) {
    if (soNhap[0]=='0') return false;

    if (soNhap.length() != doDai) {
        return false;
    }

    for (int i = 0; i < soNhap.length(); i++) {
        if (soNhap[i] < '0' || soNhap[i] > '9') {
            return false;
        }
    }

    for (int i = 0; i < soNhap.length(); i++) {
        for (int j = i + 1; j < soNhap.length(); j++) {
            if (soNhap[i] == soNhap[j]) {
                return false;
            }
        }
    }

    return true;
}

void TroChoi::muaGoiY(SoBiMat &soBiMat) {
    char luaChon;
    cout << "Ban co muon mua goi y khong? Mat 15 diem (y/n): ";

    while (1) {
        cin >> luaChon;
        luaChon=toupper(luaChon);
        if (luaChon == 'y' || luaChon == 'Y') {
            if (nguoiChoi.layDiem() >= 15) {
                char goiY = soBiMat.goiYSoKhongCo();

                if (goiY == '#') {
                    cout << "Da het goi y co the cung cap." << endl;
                    break;
                }
                else {
                    nguoiChoi.truDiem(15);
                    cout << "Goi y: Chu so " << goiY
                         << " khong co trong dap an." << endl;
                    break;
                }
            }
            else {
                cout << "Khong du diem de mua goi y." << endl;
                break;
            }
        }
        else if (luaChon == 'n' || luaChon == 'N') {
            cout << "Cam on ban, tiep tuc tro choi!" << endl;
            break;
        }

        else {
            cout << "Lua chon khong hop le, vui long chon lai." << endl;
            cout << "Ban co muon mua goi y khong? Mat 15 diem (y/n): ";
            continue;
        }
    }



}

bool TroChoi::choiMotVan(ManChoi man) {
    SoBiMat soBiMat(man.layDoDaiSo());

    // Dong nay chi de test. Khi nop bai thi comment lai.
    // cout << "[TEST] So bi mat: " << soBiMat.layGiaTri() << endl;

    for (int luot = 1; luot <= man.laySoLuotToiDa(); luot++) {
        cout << "\nLuot " << luot << "/" << man.laySoLuotToiDa() << endl;
        cout << "Diem hien tai: " << nguoiChoi.layDiem() << endl;

        muaGoiY(soBiMat);

        string soDoan;
        while (1) {
            cout << "Nhap so du doan: ";
            cin >> soDoan;

            if (!kiemTraSoNhap(soDoan, man.layDoDaiSo())){
                cout << "So nhap khong hop le, vui long nhap lai." << endl;
                continue;
            }
            break;
        }

        KetQuaDoan ketQua = soBiMat.kiemTra(soDoan);
        ketQua.hienThi();

        if (ketQua.laChienThang()) {
            return true;
        }
    }

    cout << "Ban da het luot!" << endl;
    cout << "So bi mat la: " << soBiMat.layGiaTri() << endl;

    return false;
}

bool TroChoi::choiMotMan(ManChoi man) {
    int soVanThang = 0;
    int soVanDaChoi = 0;

    man.hienThi();

    while (soVanThang < man.laySoVanCanThang()) {
        if (!nguoiChoi.conDiem()) {
            return false;
        }

        soVanDaChoi++;

        cout << "\n----- VAN " << soVanDaChoi
             << " CUA MAN " << man.laySoMan() << " -----" << endl;

        cout << "Can thang: " << soVanThang
             << "/" << man.laySoVanCanThang() << endl;

        bool thang = choiMotVan(man);

        if (thang) {
            soVanThang++;
            nguoiChoi.congDiem(man.layDiemThuong());

            cout << "\nBan thang van nay!" << endl;
            cout << "Duoc cong +" << man.layDiemThuong() << " diem" << endl;
        }
        else {
            nguoiChoi.truDiem(man.layDiemPhat());

            cout << "\nBan thua van nay!" << endl;
            cout << "Bi tru -" << man.layDiemPhat() << " diem" << endl;
        }

        cout << "Diem hien tai: " << nguoiChoi.layDiem() << endl;
    }

    cout << "\nBan da qua man " << man.laySoMan() << "!" << endl;
    return true;
}

void TroChoi::batDau() {
    cout << "===== TRO CHOI DOAN SO =====" << endl;
    cout << "Nguoi choi: " << nguoiChoi.layTen() << endl;
    cout << "Diem ban dau: " << nguoiChoi.layDiem() << endl;

    for (int i = 0; i < danhSachMan.size(); i++) {
        bool quaMan = choiMotMan(danhSachMan[i]);

        if (!quaMan) {
            cout << "\nBan da het diem. Game over!" << endl;
            return;
        }
    }

    cout << "\n===== CHUC MUNG =====" << endl;
    cout << "Ban da hoan thanh tat ca cac man!" << endl;
    cout << "Diem cuoi cung: " << nguoiChoi.layDiem() << endl;
}
