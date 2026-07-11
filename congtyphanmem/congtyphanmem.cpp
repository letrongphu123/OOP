#include <iostream>

using namespace std;

//xay dung class nhan vien
class NhanVien{
    private:
        string manhanvien;
        string hoten;
        int tuoi;
        int sodienthoai;
        string email;
        double luongcoban;
    public:
        virtual void Nhap();
        virtual void Xuat();
        virtual bool PhanLoai();
        virtual double TinhLuong() = 0;
        double getLuongCoBan();
};

//xay dung class nhan vien lap trinh
class NV_LapTrinh : public NhanVien{
    private:
        int sogiolamviec;
        const double luonggio = 200;
    public:
        void Nhap();
        void Xuat();
        double TinhLuong();
};

//xay dung class nhan vien kiem chung 
class NV_KiemChung : public NhanVien{
    private:
        int soloi;
        const double luongcho1loi = 50;
    public:
        void Nhap();
        void Xuat();
        bool PhanLoai();
        double TinhLuong();
};

//xay dung class quan li nhan vien 
class QuanLi_NV{
    private:
        int soluongnv;
        NhanVien** ds;
    public:
        void Nhap();
        void Xuat();
        double TinhLuongTB();
        void Tim_DSnv_CoLuongThapHonLuongTB();
        void Tim_NV_CoLuongCaoNhat();
        void Tim_NV_CoLuongThapNhat();
        void Tim_NVLapTrinh_CoLuongCaoNhat();
        void Tim_NVKiemChung_CoLuongThapNhat();
        ~QuanLi_NV();
};

//dinh nghia class nhan vien
void NhanVien::Nhap()
{
    cin.ignore();
    getline(cin, manhanvien);
    getline(cin, hoten);
    cin >> tuoi;
    cin >> sodienthoai;
    cin.ignore();
    getline(cin,email);
    cin >> luongcoban;
}

void NhanVien::Xuat()
{
    cout << manhanvien << "    " << hoten << "    "
        << tuoi << "    " << sodienthoai << "    "
        << email << "    " << luongcoban << "    ";
}

bool NhanVien::PhanLoai()
{
    return false;
}

double NhanVien::getLuongCoBan()
{
    return luongcoban;
}

//dinh nghia class nhan vien lap trinh
void NV_LapTrinh::Nhap()
{
    NhanVien::Nhap();
    cin >> sogiolamviec;
}

void NV_LapTrinh::Xuat()
{
    NhanVien::Xuat();
    cout << TinhLuong() << endl;
}

double NV_LapTrinh::TinhLuong()
{
    return getLuongCoBan() + sogiolamviec * luonggio;
}

//dinh nghia class nhan vien kiem chung
void NV_KiemChung::Nhap()
{
    NhanVien::Nhap();
    cin >> soloi;
}

void NV_KiemChung::Xuat()
{
    NhanVien::Xuat();
    cout << TinhLuong() << endl;
}

double NV_KiemChung::TinhLuong()
{
    return getLuongCoBan() + soloi * luongcho1loi;
}

bool NV_KiemChung::PhanLoai()
{
    return true;
}

//dinh nghia class quan li nhan vien
void QuanLi_NV::Nhap()
{
    cout << "Nhap so luong nhan vien: ";
    cin >> soluongnv;

    ds = new NhanVien*[soluongnv];
    for(int i = 0; i < soluongnv; i++)
    {
        int loai;
        cout << "1. Nhan vien lap trinh" << endl;
        cout << "So khac. Nhan vien kiem chung" << endl;
        cout << "Phan loai nhan vien: ";
        cin >> loai;
        if(loai == 1)
            ds[i] = new NV_LapTrinh();
        else 
            ds[i] = new NV_KiemChung();
        ds[i]->Nhap();
    }
}

void QuanLi_NV::Xuat()
{
    cout << "DS nhan vien cua cong ty:" << endl;
    for(int i = 0; i < soluongnv; i++)
    {
        ds[i]->Xuat();
    }
}

double QuanLi_NV::TinhLuongTB()
{
    double tongluong = 0;
    for(int i = 0; i < soluongnv; i++)
    {
        tongluong += ds[i]->TinhLuong();
    }
    return tongluong / soluongnv;
}

void QuanLi_NV::Tim_DSnv_CoLuongThapHonLuongTB()
{
    cout << "DS nhan vien co luong thap hon luong trung binh la:" << endl;
    double luongTB = TinhLuongTB();
    for(int i = 0; i < soluongnv; i++)
    {
        if(ds[i]->TinhLuong() < luongTB)
            ds[i]->Xuat();
    }
}

void QuanLi_NV::Tim_NV_CoLuongCaoNhat()
{
    int maxpos = 0;
    for(int i = 1; i < soluongnv; i++)
    {
        if(ds[i]->TinhLuong() > ds[maxpos]->TinhLuong())
            maxpos = i;
    }
    cout << "Nhan vien co luong cao nhat la:" << endl;
    ds[maxpos]->Xuat();
}

void QuanLi_NV::Tim_NV_CoLuongThapNhat()
{
    int minpos = 0;
    for(int i = 1; i < soluongnv; i++)
    {
        if(ds[i]->TinhLuong() < ds[minpos]->TinhLuong())
            minpos = i;
    }
    cout << "Nhan vien co luong thap nhat la:" << endl;
    ds[minpos]->Xuat();
}

void QuanLi_NV::Tim_NVLapTrinh_CoLuongCaoNhat()
{
    int maxpos = -1;
    for(int i = 0; i < soluongnv; i++)
    {
        if(!(ds[i]->PhanLoai()))
            if(maxpos == -1 || (ds[i]->TinhLuong() > ds[maxpos]->TinhLuong()))
                maxpos = i;
    }
    cout << "Nhan vien lap trinh co luong cao nhat la:" << endl;
    ds[maxpos]->Xuat();
}

void QuanLi_NV::Tim_NVKiemChung_CoLuongThapNhat()
{
    int minpos = -1;
    for(int i = 0; i < soluongnv; i++)
    {
        if(ds[i]->PhanLoai())
            if(minpos == -1 || (ds[i]->TinhLuong() < ds[minpos]->TinhLuong()))
                minpos = i;
    }
    cout << "Nhan vien kiem chung co luong thap nhat la:" << endl;
    ds[minpos]->Xuat();
}

QuanLi_NV::~QuanLi_NV()
{
    for(int i = 0; i < soluongnv; i++)
    {
        delete ds[i];
    }
    delete[] ds;
}

int main(){
    QuanLi_NV VNG;
    VNG.Nhap();
    VNG.Xuat();
    VNG.Tim_DSnv_CoLuongThapHonLuongTB();
    VNG.Tim_NV_CoLuongCaoNhat();
    VNG.Tim_NV_CoLuongThapNhat();
    VNG.Tim_NVLapTrinh_CoLuongCaoNhat();
    VNG.Tim_NVKiemChung_CoLuongThapNhat();
    system("pause");
    return 0;
}
