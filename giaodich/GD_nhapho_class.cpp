#include <iostream>
#include "giaodich_class.cpp"

using namespace std;

class GD_NhaPho : public GiaoDich{
    private:
        const double tytrong = 0.9;
        string loainha;
        string diachi;
    public:
        void Nhap();
        void Xuat();
        double TinhTien();
};

//ham nhap
void GD_NhaPho:: Nhap(){
    GiaoDich::Nhap();
    cin.ignore();
    getline(cin, loainha);
    getline(cin, diachi);
}

//ham xuat
void GD_NhaPho:: Xuat(){
    GiaoDich::Xuat();
    cout << loainha << "    " << diachi << "    " << TinhTien() << endl;
}

//ham tinh tien
double GD_NhaPho::TinhTien(){
    if(loainha == "caocap")
        return dientich * dongia;
    return dientich* dongia * tytrong;
}