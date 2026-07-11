#include <iostream>
#include "GD_Dat_class.cpp"
#include "GD_nhapho_class.cpp"
#include "GD_canhochungcu_class.cpp"

using namespace std;

class QuanLiGiaoDich{
    private:
        int soluong_GDDat, soluong_GDNhapho, soluong_GDCanhochungcu;
        GD_Dat *dsDat;
        GD_NhaPho *dsNhapho;
        GD_CanHoChungCu *dsCanhochungcu;
    public:
        void Nhap();
        void Xuat();
        double TinhTB_ThanhTien_GDCanHoChungCu();
        void Tim_GDNhaPho_CaoNhat();
        void Xuat_DSGiaodich_thang12_2024();
        ~QuanLiGiaoDich();
};

//ham nhap
void QuanLiGiaoDich:: Nhap(){
    cout << "Nhap vao so luong giao dich dat";
    cin >> soluong_GDDat;
    cin.ignore();
    dsDat = new GD_Dat[soluong_GDDat];
    cout << "nhap thong tin giao dich dat" << endl;
    for(int i = 0; i < soluong_GDDat; i++)
    {
        dsDat[i].Nhap();
    }

    cout << "Nhap vao so luong giao dich nha pho";
    cin >> soluong_GDNhapho;
    cin.ignore();
    dsNhapho = new GD_NhaPho[soluong_GDNhapho];
    cout << "Nhap vao thong tin giao dich nha pho" << endl;
    for(int i = 0; i < soluong_GDNhapho; i++)
    {
        dsNhapho[i].Nhap();
    }

    cout << "Nhap vao so luong giao dich can ho chung cu";
    cin >> soluong_GDCanhochungcu;
    cin.ignore();
    dsCanhochungcu = new GD_CanHoChungCu[soluong_GDCanhochungcu];
    cout << "Nhap vao thong tin giao dich can ho chung cu" << endl;
    for(int i = 0; i < soluong_GDCanhochungcu; i++)
    {
        dsCanhochungcu[i].Nhap();
    }
}

//ham xuat
void QuanLiGiaoDich:: Xuat(){
    cout << "Danh sach cac giao dich:" << endl;
    for(int i = 0; i < soluong_GDDat; i++)
    {
        dsDat[i].Xuat();
    }

    for(int i = 0; i < soluong_GDNhapho; i++)
    {
        dsNhapho[i].Xuat();
    }

    for(int i = 0; i < soluong_GDCanhochungcu; i++)
    {
        dsCanhochungcu[i].Xuat();
    }
}

//ham tinh trung binh thanh tien giao dich dat
double QuanLiGiaoDich:: TinhTB_ThanhTien_GDCanHoChungCu()
{
    double tongtien_GDCanhochungcu = 0;
    for(int i = 0; i < soluong_GDCanhochungcu; i++)
    {
        tongtien_GDCanhochungcu += dsCanhochungcu[i].TinhTien();
    }

    if(soluong_GDCanhochungcu == 0) 
        return 0;

    return tongtien_GDCanhochungcu / soluong_GDCanhochungcu;
}

//ham tim giao dich nha dat co gia tri cao nhat
void QuanLiGiaoDich:: Tim_GDNhaPho_CaoNhat()
{
    int pos_max = 0;
    for(int i = 1; i < soluong_GDNhapho; i++)
        if(dsNhapho[i].TinhTien() > dsNhapho[pos_max].TinhTien())
            pos_max = i;
    dsNhapho[pos_max].Xuat();
}

//ham xuat danh sach giao dich thang 12 nam 2024
void QuanLiGiaoDich::Xuat_DSGiaodich_thang12_2024()
{
    for(int i = 0; i < soluong_GDDat; i++)
        if(dsDat[i].kiemTraGD_Thang12_2024())
            dsDat[i].Xuat();

    for(int i = 0; i < soluong_GDNhapho; i++)
        if(dsNhapho[i].kiemTraGD_Thang12_2024())
            dsNhapho[i].Xuat();

    for(int i = 0; i < soluong_GDCanhochungcu; i++)
        if(dsCanhochungcu[i].kiemTraGD_Thang12_2024())
            dsCanhochungcu[i].Xuat();
}

//ham huy 
QuanLiGiaoDich::~QuanLiGiaoDich()
{
    if(dsDat != NULL)
        delete[] dsDat;

    if(dsNhapho != NULL)
        delete[] dsNhapho;
    
    if(dsCanhochungcu != NULL)
        delete[] dsCanhochungcu;
}

int main(){
    QuanLiGiaoDich A;
    A.Nhap();
    A.Xuat();
    A.Tim_GDNhaPho_CaoNhat();
    cout << "TB giao dich can ho chung cu " ;
    cout << A.TinhTB_ThanhTien_GDCanHoChungCu();
    cout << "DS giao dich thang 12_2024:" << endl;
    A.Xuat_DSGiaodich_thang12_2024();
    system("pause");
    return 0;
}
