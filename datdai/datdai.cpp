#include <iostream> 
#include <iomanip>

using namespace std;

//xay dung class ngay
class Ngay{
    private:
        int ngay, thang, nam;
    public:
        friend ostream& operator <<(ostream& out, Ngay A);
        friend istream& operator >>(istream& in, Ngay& A);
        bool operator >(Ngay A);
};

//xay dung class chu so huu
class ChuSoHuu{
    private:
        string hoten;
        Ngay namsinh;
        long long CMND;
        string diachithuongchu;
    public:
        void Nhap();
        void Xuat();
};

//xay dung class dat 
class Dat{
    private:
        string sogiaychungnhan;
        ChuSoHuu chusohuu;
        int sothuadat;
        int sotobando;
        string diachithuadat;
        double dientich;
        Ngay ngaycap;
        double dongiathuemoinam;
    public:
        virtual void Nhap();
        virtual void Xuat();
        virtual bool LaDatNongNghiep();
        double TinhThue();
        double getDongiathuemoinam();

};

//xay dung class dat nong nghiep
class DatNongNghiep : public Dat{
    private:
        Ngay thoigiansudung;
    public:
        void Nhap();
        void Xuat();
        bool LaDatNongNghiep();
        Ngay getThoigiansudung();
        bool KiemTraThoiHan(Ngay hientai);
};

//xay dung class dat phi nong nghiep
class DatPhiNongNghiep : public Dat{
};

//xay dung class quan li dat dai
class QuanLiDat{
    private:
        int soluongsohong;
        Dat** ds;
    public:
        void Nhap();
        void Xuat();
        double TinhTongTienThue();
        void TimThuaDatCoThueCaoNhat();
        void TimCacThuaDatNongNghiepHetHanSuDung();
        ~QuanLiDat();
};

//dinh nghia class ngay
ostream& operator << (ostream& out, Ngay A)
{
    out << A.ngay << "/" << A.thang << "/" << A.nam;
    return out; 
}

istream& operator >> (istream& in, Ngay& A)
{
    in >> A.ngay >> A.thang >> A.nam;
    return in; 
}

bool Ngay::operator>(Ngay A)
{
    if(this->nam != A.nam)
        return this->nam > A.nam;
    if(this->thang != A.thang)
        return this->thang > A.thang;
    return this->ngay > A.ngay;
}

//dinh nghia class chu so huu
void ChuSoHuu::Nhap()
{
    getline(cin, hoten);
    cin >> namsinh;
    cin >> CMND;
    cin.ignore();
    getline(cin, diachithuongchu);
}
void ChuSoHuu:: Xuat()
{
    cout << hoten << "    " << namsinh << "    "
        << CMND << "    " << diachithuongchu << "    ";
}

//dinh nghia class dat
void Dat::Nhap()
{
    cin.ignore();
    getline(cin, sogiaychungnhan);
    chusohuu.Nhap();
    cin >> sothuadat;
    cin >> sotobando;
    cin.ignore();
    getline(cin, diachithuadat);
    cin >> dientich;
    cin >> ngaycap;
    cin >> dongiathuemoinam;
}

void Dat::Xuat()
{
    cout << sogiaychungnhan << "    "; 
    chusohuu.Xuat();
    cout << sothuadat << "    " << sotobando << "    "
        << diachithuadat << "    " << dientich << "    "
        << ngaycap << "    " << dongiathuemoinam;
}

bool Dat::LaDatNongNghiep()
{
    return false;
}

double Dat::TinhThue()
{
    return getDongiathuemoinam() * dientich;
}

double Dat::getDongiathuemoinam()
{
    return dongiathuemoinam;
}

//dinh nghia class dat nong nhiep
void DatNongNghiep::Nhap()
{
    Dat::Nhap();
    cin >> thoigiansudung;
}

void DatNongNghiep::Xuat()
{
    Dat::Xuat();
    cout << "    " << thoigiansudung;
}

bool DatNongNghiep::LaDatNongNghiep()
{
    return true;
}

Ngay DatNongNghiep::getThoigiansudung()
{
    return thoigiansudung;
}

bool DatNongNghiep::KiemTraThoiHan(Ngay hientai)
{
    if(hientai > thoigiansudung)
        return true;
    return false;
}

//dinh nghia class quan li dat
void QuanLiDat::Nhap()
{
    cout << "Nhap vao so luong giay chung nhan quyen su dung dat: ";
    cin >> soluongsohong;

    ds = new Dat*[soluongsohong];
    for(int i = 0; i < soluongsohong; i++)
    {
        int loai;
        cout << "1. Dat nong nghiep" << endl;
        cout << "So khac. Dat phi nong nghiep" << endl;
        cout << "Phan loai dat: ";
        cin >> loai;
        if(loai == 1)
            ds[i] = new DatNongNghiep();
        else 
            ds[i] = new DatPhiNongNghiep();
        ds[i]->Nhap();
    }
}

void QuanLiDat::Xuat()
{
    for(int i = 0; i < soluongsohong; i++)
    {
        ds[i]->Xuat();
        cout << endl;
    }
}

double QuanLiDat::TinhTongTienThue()
{
    double tongthue = 0;
    for(int i = 0; i < soluongsohong; i++)
    {
        tongthue += ds[i]->TinhThue();
    }
    return tongthue;
}

void QuanLiDat::TimThuaDatCoThueCaoNhat()
{
    int maxpos = 0;
    for(int i = 1; i < soluongsohong; i++)
    {
        if(ds[i]->TinhThue() > ds[maxpos]->TinhThue())
            maxpos = i;
    }
    cout << "Thua dat co tien thue phai dong nhieu nhat la:" << endl;
    ds[maxpos]->Xuat();
    cout << endl;
}

void QuanLiDat::TimCacThuaDatNongNghiepHetHanSuDung()
{
    Ngay hientai;
    cout << "Nhap ngay, thang, nam hien tai: ";
    cin >> hientai;
    cout << "Thua dat nong nghiep hen han su dung: " << endl;
    for(int i = 0; i < soluongsohong; i++)
    {
        if(ds[i]->LaDatNongNghiep() && ((DatNongNghiep*)ds[i])->KiemTraThoiHan(hientai))
            ds[i]->Xuat();
    }
}

QuanLiDat::~QuanLiDat()
{
    for(int i = 0; i < soluongsohong; i++)
    {
        delete ds[i];
    }
    delete[] ds;
}

int main(){
    QuanLiDat A;
    A.Nhap();
    cout << "Tong tien thue ma nguoi su dung dat phai dong cho nha nuoc la: " << fixed << setprecision(3) << A.TinhTongTienThue() << endl;
    A.TimThuaDatCoThueCaoNhat();
    A.TimCacThuaDatNongNghiepHetHanSuDung();
    system("pause");
    return 0;
}
