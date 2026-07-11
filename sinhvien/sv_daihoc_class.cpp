#include <iostream>
#include "sinhvien_class.cpp"

using namespace std;

class SV_DaiHoc : public SinhVien{
    private:
        string ten_luanvan;
        double diem_luanvan;
    public:
        SV_DaiHoc();
        SV_DaiHoc(string mssv, string hoten, string diachi, int tongsotinchi, double diemtb, string ten_luanvan, double diem_luanvan);
        void Nhap();
        void Xuat();
        int PhanLoai_SV();
        bool kiemTraSVDuDieuKienTN();
};

//ham khoi tao 
SV_DaiHoc::SV_DaiHoc(){};

SV_DaiHoc::SV_DaiHoc(string mssv, string hoten, string diachi, int tongsotinchi, double diemtb, string ten_luanvan, double diem_luanvan) : SinhVien(mssv, hoten, diachi, tongsotinchi, diemtb)
{
    this->ten_luanvan = ten_luanvan;
    this->diem_luanvan = diem_luanvan;
}

//ham nhap
void SV_DaiHoc::Nhap()
{
    SinhVien::Nhap();
    cin.ignore();
    getline(cin, ten_luanvan);
    cin >> diem_luanvan;
}

//ham xuat
void SV_DaiHoc::Xuat()
{
    SinhVien::Xuat();
    cout << ten_luanvan << "    " << diem_luanvan << endl;
}

//ham phan loai sinh vien
int SV_DaiHoc::PhanLoai_SV()
{
    return 2;
}

//ham kiem tra sinh vien dai hoc du dieu kien tot nghiep
bool SV_DaiHoc::kiemTraSVDuDieuKienTN()
{
    if(getTongSoTinChi() >= 170 && getDiemTB() >= 5 && diem_luanvan >= 5)
        return true;
    return false;
}