#include <iostream>
#pragma once

using namespace std;

class Ve{
    private:
        string mave;
        string hoten;
        int namsinh;
        int sotrochoi;
    public:
        Ve();
        Ve(string mave, string hoten, int namsinh, int sotrochoi);
        void Nhap();
        void Xuat();
        int getSotrochoi();
        virtual double TinhTien() = 0;
        virtual int PhanLoai() = 0;
};

//ham khoi tao
Ve::Ve(){};

Ve::Ve(string mave, string hoten, int namsinh, int sotrochoi)
{
    this->mave = mave;
    this->hoten = hoten;
    this->namsinh = namsinh;
    this->sotrochoi = sotrochoi;
}

//ham nhap
void Ve::Nhap()
{
    cin.ignore();
    getline(cin, mave);
    getline(cin, hoten);
    cin >> namsinh;
    cin >> sotrochoi;
}

//ham xuat
void Ve::Xuat()
{
    cout << mave << "    " << hoten << "    " << namsinh << "    " << sotrochoi << endl;
}

//getter
int Ve::getSotrochoi()
{
    return sotrochoi;
}



