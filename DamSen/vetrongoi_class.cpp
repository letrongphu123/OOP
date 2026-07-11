#include <iostream>
#include "ve_class.cpp"

using namespace std;

class VeTronGoi : public Ve{
    private:
        const double giave = 200;
    public:
        VeTronGoi();
        VeTronGoi(string mave, string hoten, int namsinh, int sotrochoi);
        void Nhap();
        int PhanLoai();
        double TinhTien();
};

//ham khoi tao
VeTronGoi::VeTronGoi(){};

VeTronGoi::VeTronGoi(string mave, string hoten, int namsinh, int sotrochoi) : Ve(mave, hoten, namsinh, sotrochoi){};

//ham nhap
void VeTronGoi::Nhap()
{
    Ve::Nhap();
}

//ham tinh tien
double VeTronGoi::TinhTien()
{
    return 200;
}

//ham phan loai
int VeTronGoi::PhanLoai()
{
    return 1;
}
