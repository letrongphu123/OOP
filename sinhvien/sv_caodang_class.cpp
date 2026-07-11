#include <iostream>
#include "sinhvien_class.cpp"

using namespace std;

class SV_CaoDang : public SinhVien{
    private:
        double diemTN;
    public:
        SV_CaoDang();
        SV_CaoDang(string mssv, string hoten, string diachi, int tongsotinchi, double diemtb, double diemTN); 
        void Nhap();
        void Xuat();
        int PhanLoai_SV();
        bool kiemTraSVDuDieuKienTN();
};

//ham khoi tao 
SV_CaoDang::SV_CaoDang(){};

SV_CaoDang::SV_CaoDang(string mssv, string hoten, string diachi, int tongsotinchi, double diemtb, double diemTN) : SinhVien(mssv, hoten, diachi, tongsotinchi, diemtb)
{
    this->diemTN = diemTN;
}

//ham nhap
void SV_CaoDang::Nhap()
{
    SinhVien::Nhap();
    cin >> diemTN;
}

//ham xuat
void SV_CaoDang::Xuat()
{
    SinhVien::Xuat();
    cout << diemTN << endl;
}

//ham phan loai sinh vien
int SV_CaoDang::PhanLoai_SV()
{
    return 1;
}

//ham kiem tra sinh vien cao dang du dieu kien tot nghiep
bool SV_CaoDang::kiemTraSVDuDieuKienTN()
{
    if(getTongSoTinChi() >= 120 && getDiemTB() >= 5 && diemTN >= 5)
        return true;
    return false;
}