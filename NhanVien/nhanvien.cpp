#include <iostream>

using namespace std;

//xay dung class date
class Date{
    private:
        int ngay, thang, nam;
    public:
        friend ostream& operator <<(ostream& out, Date A);
        friend istream& operator >>(istream& in , Date& A);
        bool operator >(Date A);
};

class NhanVien{
    private:
        string hoten;
        Date ngaysinh; //dinh nghia bang class date
        double luong;
    public:
        virtual void Nhap();
        virtual void Xuat();
        virtual bool PhanLoai();
        virtual double TinhLuong() = 0;
        void setluong(double luong);
        double getLuong();
        Date getNgaysinh();
};

//xay dung class nhan vien san xuat 
class NV_SanXuat : public NhanVien{
    private:
        double luongcanban;
        int sosanpham;
        int giasanpham = 5000;
    public:
        void Nhap();
        void Xuat();
        double TinhLuong();
};

//xay dung class nhan vien van phong
class NV_VanPhong : public NhanVien{
    private:
        int songaylamviec;
        double luongngay = 100000;
    public:
        void Nhap();
        void Xuat();
        bool PhanLoai();
        double TinhLuong();
};

//xay dung class quan li nhan vien
class QuanLi_NV {
    private:
        int soluongnv;
        NhanVien **ds;
    public:
        void Nhap();
        void Xuat();
        double TinhTongLuong();
        void TimNV_CoLuongThapNhat();
        void TimNV_CoTuoiCaoNhat();
        ~QuanLi_NV();
};

//dinh nghia class date
ostream& operator <<(ostream& out, Date A)
{
    out << A.ngay << "/" << A.thang << "/" << A.nam;
    return out;
}

istream& operator >>(istream& in, Date& A)
{
    in >> A.ngay >> A.thang >> A.nam;
    return in;
}

bool Date :: operator >(Date A)
{
    if(A.nam != this->nam)
        return this->nam > A.nam;
    if(A.thang != this->thang)
        return this->thang > A.thang;
    return this->ngay > A.ngay;
}

//dinh nghia class nhanvien
void NhanVien::Nhap()
{
    cin.ignore();
    getline(cin, hoten);
    cin >> ngaysinh;
}

void NhanVien::Xuat()
{
    cout << hoten << "    " << ngaysinh << "    ";
}

double NhanVien::getLuong()
{
    return luong;
}

Date NhanVien::getNgaysinh()
{
    return ngaysinh;
}

void NhanVien::setluong(double luong)
{
    this->luong = luong;
}

bool NhanVien::PhanLoai()
{
    return false;
}

//dinh nghia class nhan vien san xuat
void NV_SanXuat::Nhap()
{
    NhanVien::Nhap();
    cin >> luongcanban;
    cin >> sosanpham;
}

void NV_SanXuat::Xuat()
{
    NhanVien::Xuat();
    cout << luongcanban << "    " << sosanpham << "    " << TinhLuong() << endl;
}

double NV_SanXuat::TinhLuong()
{
    double luong;
    luong = luongcanban + sosanpham * giasanpham;
    NhanVien::setluong(luong);
    return luong;
}

//dinh nghia class nhan vien van phong
void NV_VanPhong::Nhap()
{
    NhanVien::Nhap();
    cin >> songaylamviec;
}

void NV_VanPhong::Xuat()
{
    NhanVien::Xuat();
    cout << songaylamviec << "    " << TinhLuong() << endl;
}

bool NV_VanPhong::PhanLoai()
{
    return true;
}

double NV_VanPhong::TinhLuong()
{
    double luong;
    luong = songaylamviec * luongngay;
    NhanVien::setluong(luong);
    return luong;
}

//dinh nghia class quan li nhan vien
void QuanLi_NV::Nhap()
{
    cout << "Nhap vao so luong nhan vien: ";
    cin >> soluongnv;

    ds = new NhanVien*[soluongnv];
    for(int i = 0; i < soluongnv; i++)
    {
        int loai;
        cout << "1. Nhan vien san xuat" << endl;
        cout << "So khac. Nhan vien van phong" << endl;
        cout << "Phan loai nhan vien: ";
        cin >> loai;
        if(loai == 1)
            ds[i] = new NV_SanXuat();
        else 
            ds[i] = new NV_VanPhong();
        ds[i]->Nhap();
    }
}

void QuanLi_NV::Xuat()
{
    for(int i = 0; i < soluongnv; i++)
    {
        ds[i]->Xuat();
    }
}

double QuanLi_NV::TinhTongLuong()
{
    cout << "Tong luong ma cong ty phai tra cho nhan vien la: ";
    double tongluong = 0;
    for(int i = 0; i < soluongnv; i++)
    {
        tongluong += ds[i]->TinhLuong();
    }
    return tongluong;
}

void QuanLi_NV::TimNV_CoLuongThapNhat()
{
    int minpos = -1;
    for(int i = 0; i < soluongnv; i++)
    {
        if(!(ds[i]->PhanLoai()))
            if(minpos == -1 || ds[i]->getLuong() < ds[minpos]->getLuong())
                minpos = i;
    }
    cout << "Nhan vien san xuat co luong thap nhat la: " << endl;
    ds[minpos]->Xuat();
}

void QuanLi_NV::TimNV_CoTuoiCaoNhat()
{
    int maxpos = -1;
    for(int i = 0; i < soluongnv; i++)
    {
        if(ds[i]->PhanLoai())
            if(maxpos == -1 || ds[maxpos]->getNgaysinh() > ds[i]->getNgaysinh())
                maxpos = i;
    }
    cout << "Nhan vin van phong co tuoi cao nhat la: " << endl;
    ds[maxpos]->Xuat();
}

QuanLi_NV::~QuanLi_NV()
{
    for(int i = 0; i < soluongnv; i++)
    {
        delete ds[i];
    }
    delete[] ds;
}

int  main(){
    QuanLi_NV VNG;
    VNG.Nhap();
    VNG.Xuat();
    cout << VNG.TinhTongLuong();
    VNG.TimNV_CoLuongThapNhat();
    VNG.TimNV_CoTuoiCaoNhat();
    system("pause");
    return 0;
}







