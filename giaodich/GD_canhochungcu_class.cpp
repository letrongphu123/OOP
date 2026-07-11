#include <iostream>
#include "giaodich_class.cpp"

using namespace std;

class GD_CanHoChungCu : public GiaoDich{
    private:
        const double tytrong = 2;
        string macan;
        int vitritang;
    public:
        void Nhap();
        void Xuat();
        double TinhTien();
};

//ham nhap
void GD_CanHoChungCu:: Nhap(){
    GiaoDich::Nhap();
    cin.ignore();
    getline(cin, macan);
    cin >> vitritang;
    cin.ignore();
}

//ham xuat
void GD_CanHoChungCu:: Xuat(){
    GiaoDich::Xuat();
    cout << macan << "    " << vitritang << "    " << TinhTien() << endl;
}

//ham tinh tien
double GD_CanHoChungCu::TinhTien(){
    if(vitritang == 1 || vitritang > 15)
        return dientich * dongia * tytrong;
    return dientich * dongia;
}