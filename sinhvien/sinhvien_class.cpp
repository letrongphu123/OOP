#include <iostream>
#pragma once

using namespace std;

class SinhVien{
    private:
        string mssv;
        string hoten;
        string diachi;
        int tongsotinchi;
        double diemtb;
    public:
    SinhVien(string massv, string hoten, string diachi, int tongsotinchi, double diemtb);
    SinhVien();
        virtual void Nhap();
        virtual void Xuat();
        virtual bool kiemTraSVDuDieuKienTN() = 0;
        virtual int PhanLoai_SV() = 0;
        void setMSSV(string mssv);
        void setHoTen(string hoten);
        void setDiaChi(string diachi);
        void setTongSoTinChi(int tongsotinchi);
        void setDiemTB(double diemtb);
        string getMSSV();
        string getHoTen();
        string getDiaChi();
        int getTongSoTinChi();
        double getDiemTB();
};

//ham khoi tao
SinhVien::SinhVien(string mssv, string hoten, string diachi, int tongsotinchi, double diemtb){
    this-> mssv = mssv;
    this-> hoten = hoten;
    this-> diachi = diachi;
    this-> tongsotinchi = tongsotinchi;
    this-> diemtb = diemtb;
}

SinhVien::SinhVien(){};

//ham nhap
void SinhVien::Nhap(){
    cin.ignore();
    getline(cin, mssv);
    getline(cin, hoten);
    getline(cin, diachi);
    cin >> tongsotinchi;
    cin >> diemtb;
}

//ham xuat
void SinhVien::Xuat(){
    cout << mssv << "    " << hoten << "    "
        << diachi << "    " << tongsotinchi << "    " << diemtb << "    ";
}

//getter va setter
void SinhVien::setMSSV(string mssv){
    this->mssv = mssv;
}

void SinhVien::setHoTen(string hoten){
    this->hoten = hoten;
}

void SinhVien::setDiaChi(string diachi){
    this->diachi = diachi;
}

void SinhVien::setTongSoTinChi(int tongsotinchi){
    this->tongsotinchi = tongsotinchi;
}

string SinhVien::getMSSV(){
    return mssv;
}

string SinhVien::getHoTen(){
    return hoten;
}

string SinhVien::getDiaChi(){
    return diachi;
}

int SinhVien::getTongSoTinChi(){
    return tongsotinchi;
}

double SinhVien::getDiemTB(){
    return diemtb;
}
