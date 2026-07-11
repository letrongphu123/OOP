#include <iostream>
#include "ve_class.cpp"
#include "vetrongoi_class.cpp"
#include "vetungphan_class.cpp"

using namespace std;

class QuanLiVe{
    private:
        int soluongve;
        Ve **ds_ve;
    public:
        void Nhap();
        double TinhTongTien();
        int Tinh_Soluong_VeTungPhan_DaBan();
        ~QuanLiVe();
};

//ham nhap
void QuanLiVe::Nhap()
{
    cout << "Nhap so luong ve da ban:";
    cin >> soluongve;
    
    ds_ve = new Ve*[soluongve];
    for(int i = 0; i < soluongve; i++)
    {
        int loai_ve;
        cout << "1.Ve tron goi" << endl;
        cout << "2.Ve tung phan" << endl;
        cout << "Phan loai ve ban:";
        do{
        cin >> loai_ve;
        if(loai_ve == 1)
            ds_ve[i] = new VeTronGoi;
        else if(loai_ve == 2)
            ds_ve[i] = new VeTungPhan;
        else 
            cout << "nhap sai, nhap lai";
        }
        while(loai_ve != 1 && loai_ve != 2);
        ds_ve[i]->Nhap();
    }
}

//ham tinh tong tien
double QuanLiVe::TinhTongTien()
{
    double tongtien = 0;
    for(int i = 0; i < soluongve; i++)
    {
        tongtien += ds_ve[i]->TinhTien();
    }
    return tongtien;
}

//ham tinh so luong ve tung phan da ban
int QuanLiVe::Tinh_Soluong_VeTungPhan_DaBan()
{
    int dem = 0;
    for(int i = 0; i < soluongve; i++)
        if(ds_ve[i]->PhanLoai() == 2)
            dem++;
    return dem;
}

//ham huy
QuanLiVe::~QuanLiVe()
{
    for(int i = 0; i < soluongve; i++)
        delete ds_ve[i];
    delete[] ds_ve;
}

int main(){
    QuanLiVe A;
    A.Nhap();
    cout << "Tong so tien thu duoc la: " << A.TinhTongTien() << " nghin dong" << endl;
    cout << "so luong ve tung phan da ban la: " << A.Tinh_Soluong_VeTungPhan_DaBan();
    system("pause");
    return 0;
}