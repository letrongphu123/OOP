#include <iostream>
#pragma once

using namespace std;

class GiaoDich{
    protected:
        string ma_GD;
        string ngay_GD;
        double dongia;
        int dientich;
    public:
        void Nhap();
        void Xuat();
        bool kiemTraGD_Thang12_2024();
};

//ham nhap
void GiaoDich::Nhap(){
    //cin.ignore();
    getline(cin, ma_GD);
    getline(cin, ngay_GD);
    cin >> dongia;
    cin >> dientich;
}

//ham xuat
void GiaoDich::Xuat(){
    cout << ma_GD << "    " << ngay_GD << "    " 
        << dongia << "    " << dientich << "    ";
}

//ham kiem tra giao dich thang 12 nam 2024
bool GiaoDich::kiemTraGD_Thang12_2024(){
    if (ngay_GD.size() < 10) return false;

    string thang = ngay_GD.substr(3,2); // "12"
    string nam   = ngay_GD.substr(6,4); // "2024"

    return (thang == "12" && nam == "2024");
}
