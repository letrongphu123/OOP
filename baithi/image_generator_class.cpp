#include <iostream>
#include "dichvu.cpp"

using namespace std;

class Image_Generator : public DichVu{
    private:
        int soluonganh;
        double phixulyGPU;
        double phi = 500;
    public:
        void Nhap();
        int PhanLoaiDichVu();
        double TinhDoanhThu();
};

//ham nhap
void Image_Generator::Nhap()
{
    DichVu::Nhap();
    cin >> soluonganh;
    cin >> phixulyGPU; 
}

//ham phan loai dich vu
int Image_Generator::PhanLoaiDichVu()
{
    return 2;
}

//ham tinh doanh thu
double Image_Generator::TinhDoanhThu()
{
    return soluonganh * phi + phixulyGPU;
}