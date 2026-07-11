#include <iostream>
#include "dichvu.cpp"

using namespace std;

class LLM_ChatBot : public DichVu{
    private:
        int sotoken;
        double phibaomat;
        double phi = 0.01;
    public:
        void Nhap();
        void Xuat();
        int PhanLoaiDichVu();
        double TinhDoanhThu();
};

//ham nhap
void LLM_ChatBot::Nhap()
{
    DichVu::Nhap();
    cin >> sotoken;
    cin >> phibaomat; 
}

//ham xuat
void LLM_ChatBot::Xuat()
{
    DichVu::Xuat();
    cout << sotoken << "    " << phibaomat << endl;
}

//ham phan loai dich vu
int LLM_ChatBot::PhanLoaiDichVu()
{
    return 1;
}

//ham tinh doanh thu
double LLM_ChatBot::TinhDoanhThu()
{
    return sotoken * phi + phibaomat;
}