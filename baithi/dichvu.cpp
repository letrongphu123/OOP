#include <iostream>
#pragma once

using namespace std;

class DichVu{
    private:
        string model;
        string phienban;
        string ngaytrienkhai;
        double dochinhxac;
    public:
        virtual void Nhap();
        virtual void Xuat();
        virtual double TinhDoanhThu() = 0;
        virtual int PhanLoaiDichVu() = 0;
        double getDoChinhXac();
};

//ham nhap
void DichVu::Nhap()
{
    cin.ignore();
    getline(cin, model);
    getline(cin, phienban);
    getline(cin, ngaytrienkhai);
    cin >> dochinhxac;
}

//ham xuat
void DichVu::Xuat()
{
    cout << model << "    " << phienban << "    "
        << ngaytrienkhai << "    " << dochinhxac << "    ";
}

//ham get do chinh xac
double DichVu::getDoChinhXac()
{
    return dochinhxac;
}


