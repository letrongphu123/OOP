#include <iostream>
#include "dichvu.cpp"

using namespace std;

class Audio_Transcriber : public DichVu{
    private:
        double sophutAmThanh;
        double phi = 2000;
    public:
        void Nhap();
        int PhanLoaiDichVu();
        double TinhDoanhThu();
};

//ham nhap
void Audio_Transcriber::Nhap()
{
    DichVu::Nhap();
    cin >> sophutAmThanh; 
}

//ham phan loai dich vu
int Audio_Transcriber::PhanLoaiDichVu()
{
    return 3;
}

//ham tinh doanh thu
double Audio_Transcriber::TinhDoanhThu()
{
    return sophutAmThanh * phi;
}