#include <iostream>
#include "ve_class.cpp"

using namespace std;

class VeTungPhan : public Ve{
    private:
        const double giave = 70;
        const double phi = 20;
    public:
        VeTungPhan();
        VeTungPhan(string mave, string hoten, int namsinh, int sotrochoi);
        void Nhap();
        double TinhTien(); 
        int PhanLoai();
};

//ham khoi tao
VeTungPhan::VeTungPhan(){};

VeTungPhan::VeTungPhan(string mave, string hoten, int namsinh, int sotrochoi) : Ve(mave, hoten, namsinh, sotrochoi){};

void VeTungPhan::Nhap()
{
    Ve::Nhap();
}

//ham tinh tien
double VeTungPhan::TinhTien()
{
    return 70 + getSotrochoi() * 20;
}

//ham phan loai ve
int VeTungPhan::PhanLoai()
{
    return 2;
}