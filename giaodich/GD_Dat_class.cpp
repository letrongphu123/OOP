#include <iostream>
#include "giaodich_class.cpp"

using namespace std;

class GD_Dat : public GiaoDich{
    private:
    const double tytrong = 1.5;
        char loaidat;
    public:
        void Nhap();
        void Xuat();
        double TinhTien();
};

//ham nhap
void GD_Dat:: Nhap(){
    GiaoDich::Nhap();
    cin >> loaidat;
    cin.ignore();
}

//ham xuat
void GD_Dat:: Xuat(){
    GiaoDich::Xuat();
    cout << loaidat << "    " << TinhTien() << endl;
}

//ham tinh tien
double GD_Dat::TinhTien(){
    if(loaidat == 'A')
        return dientich * dongia * tytrong;
    return dientich * dongia;
}