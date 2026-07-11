#include <iostream>
#include <ctime>

using namespace std;
//ham phat sinh so ngau nhien
double RandomDouble()
{
    srand(time(0));
    double x = (double)rand() / RAND_MAX;   
    return x;
}

//xay dung class virus
class Virus{
    public:
        virtual int gettype() = 0;
        virtual void XuatTrieuChungNhe() = 0;
        virtual void XuatTrieuChungNang() = 0;
        virtual double getTyLeTuVongTB() = 0;
};

//xay dung class covid 
class Covid : public Virus{
    public:
        int gettype();
        void XuatTrieuChungNhe();
        void XuatTrieuChungNang();
        double getTyLeTuVongTB();
};

//xay dung class Ebola
class Ebola : public Virus{
    public:
        int gettype();
        void XuatTrieuChungNhe();
        void XuatTrieuChungNang();
        double getTyLeTuVongTB();
};

//xay dung class HIV
class HIV : public Virus{
    public:
        int gettype();
        void XuatTrieuChungNhe();
        void XuatTrieuChungNang();
        double getTyLeTuVongTB();
};

//xay dung class vat chu
class VatChu{
    private:
        string maso;
        MienDich* miendich;
        Virus** dsvirus;
        bool datiem_vacine = 0;
    public:
    void Nhap();
    void Xuat();
    bool KiemTraTuVong(bool datiem_vacine, double noitai);
    bool Tiemvacine();
    friend double RandomDouble();
    int getMiendich();
};

//xay dung class mien dich
class MienDich{
    public:
        virtual double LayTyLeKhongTrieuChung(int datiem_vacine) = 0;
        virtual double LayTyLeTrieuChungNhe(int datiem_vacine) = 0;
        virtual double LayTyLeTrieuChungNang(int datiem_vacine) = 0;
        virtual double LayTyLeTyLeTuVong(int datiem_vacine) = 0;
        virtual int getType() = 0;
};

//xay dung class mien dich cao
class Cao : MienDich{
    public:
        double LayTyLeKhongTrieuChung(int datiem_vacine);
        double LayTyLeTrieuChungNhe(int datiem_vacine);
        double LayTyLeTrieuChungNang(int datiem_vacine);
        double LayTyLeTyLeTuVong(int datiem_vacine);
        int getType();
};

//xay dung class mien dich trung binh
class TrungBinh : MienDich{
    public:
        double LayTyLeKhongTrieuChung(int datiem_vacine);
        double LayTyLeTrieuChungNhe(int datiem_vacine);
        double LayTyLeTrieuChungNang(int datiem_vacine);
        double LayTyLeTyLeTuVong(int mucmiendich);
        int getType();
};

//xay dung class mien dich thap
class Thap : MienDich{
    public:
        double LayTyLeKhongTrieuChung(int datiem_vacine);
        double LayTyLeTrieuChungNhe( int datiem_vacine);
        double LayTyLeTrieuChungNang(int datiem_vacine);
        double LayTyLeTyLeTuVong(int datiem_vacine);
        int getType();
};

//xay dung class quan ly vat chu
class QuanLiVatChu{
    private:
        int soluongvatchu;
        VatChu* ds;
    public:
        void Nhap();
        void XuatTrieuChung();
        int TimSoLuongVatChuGapTrieuChungNang();
        int TimSoLuongVatChuTuVong();
        ~QuanLiVatChu();
};

//dinh nghia class covid
int Covid::gettype()
{
    return 1;
}

void Covid::XuatTrieuChungNhe()
{
    cout << "Sot, ho, mat vi giac" << endl;
}

void Covid::XuatTrieuChungNang()
{
    cout << "khó thở và đôi lúc kèm theo đau đầu dữ dội" << endl;
}

double Covid::getTyLeTuVongTB()
{
    return 0.05;
}

//dinh nghia class Ebola
int Ebola::gettype()
{
    return 2;
}

void Ebola::XuatTrieuChungNhe()
{
    cout << "sốt, đau họng, đau cơ và đau đầu" << endl;
}

void Ebola::XuatTrieuChungNang()
{
    cout << "nôn mửa, tiêu chảy và nặng nhất là xuất huyết cả ngoài lẫn bên trong" << endl;
}

double Ebola::getTyLeTuVongTB()
{
    return 0.5;
}

//dinh nghia class HIV
int HIV::gettype()
{
    return 3;
}

void HIV::XuatTrieuChungNhe()
{
    cout << "cam, sot" << endl;
}

void HIV::XuatTrieuChungNang()
{
    cout << "mệt mỏi cực độ không giải thích được, sưng hạch kéo dài, lở loét, viêm phổi, tiêu chảy nặng" << endl;
}

double HIV::getTyLeTuVongTB()
{
    return 0.9;
}

//dinh nghia class vat chu
void VatChu::Nhap()
{
    cin >> maso;
    int mucmiendich;
    cout << "1. Cao" << endl;
    cout << "2. Trung Binh" << endl;
    cout << "3. Thap" << endl;
    cout << "Nhap muc mien dich cua vat chu: ";
    cin >> mucmiendich;
    if(mucmiendich == 1)
        miendich = new Cao();
    else if(mucmiendich == 2)
        miendich = new TrungBinh();
    else 
        miendich = new Thap();
    dsvirus = new Virus*[3];
    dsvirus[0] = new Covid();
    dsvirus[1] = new Ebola();
    dsvirus[2] = new HIV();
}

void VatChu::Xuat()
{
    cout << maso << endl;
}


bool VatChu::KiemTraTuVong(bool datiem_vacine, double noitai)
{
    double r = RandomDouble();
    for(int i = 0; i < 3; i++)
    {
        if(noitai < dsvirus[i]->getTyLeTuVongTB() * miendich->getTyLeTuVong(miendich));
            return true;
    }
    return false;
}

bool VatChu::Tiemvacine()
{
    return true;
}

int VatChu::getMiendich()
{
    return miendich->getType();
}

// dinh nghia class mien dich cao
double Cao::LayTyLeKhongTrieuChung(int datiem_vacine)
{
    if(datiem_vacine)
    {
        return 0.7;
    }
    return 0.5;
}

double Cao::LayTyLeTrieuChungNhe(int datiem_vacine)
{
    if(datiem_vacine)
    {
        return 0.25;
    }
    return 0.35;
}

double Cao::LayTyLeTrieuChungNang(int datiem_vacine)
{
    if(datiem_vacine)
    {
        return 0.05;
    }
    return 0.15;
}

double Cao::LayTyLeTyLeTuVong(int datiem_vacine)
{
    if(datiem_vacine)
    {
        return 0.4;
    }
    return 0.5;
}

int Cao::getType()
{
    return 1;
}

//dinh nghia class trung binh
double TrungBinh::LayTyLeKhongTrieuChung(int datiem_vacine)
{
    if(datiem_vacine)
    {
        return 0.2;
    }
    return 0.1;
}

double TrungBinh::LayTyLeTrieuChungNhe(int datiem_vacine)
{
    if(datiem_vacine)
    {
        return 0.5;
    }
    return 0.4;
}

double TrungBinh::LayTyLeTrieuChungNang(int datiem_vacine)
{
    if(datiem_vacine)
    {
        return 0.3;
    }
    return 0.5;
}

double TrungBinh::LayTyLeTyLeTuVong(int datiem_vacine)
{
    if(datiem_vacine)
    {
        return 0.6;
    }
    return 0.7;
}

int TrungBinh::getType()
{
    return 2;
}

//dinh nghia class thap
double Thap::LayTyLeKhongTrieuChung(int datiem_vacine)
{
    if(datiem_vacine)
    {
        return 0.1;
    }
    return 0.05;
}

double Thap::LayTyLeTrieuChungNhe(int datiem_vacine)
{
    if(datiem_vacine)
    {
        return 0.4;
    }
    return 0.15;
}

double Thap::LayTyLeTrieuChungNang(int datiem_vacine)
{
    if(datiem_vacine)
    {
        return 0.5;
    }
    return 0.8;
}

double Thap::LayTyLeTyLeTuVong(int datiem_vacine)
{
    if(datiem_vacine)
    {
        return 0.8;
    }
    return 1;
}

int Thap::getType()
{
    return 3;
}

//dinh nghia class quan li vat chu
void QuanLiVatChu::Nhap()
{
    cout << "Nhap so luong vat chu: ";
    cin >> soluongvatchu;

    ds = new VatChu[soluongvatchu];
    for(int i = 0; i < soluongvatchu; i++)
    {
        ds[i].Nhap();
    }
}

void QuanLiVatChu::XuatTrieuChung()
{
    double r = RandomDouble();
    for(int i = 0; i < soluongvatchu; i++)
    {
        ds[i].Xuat();
        if(ds[i].getMiendich() == 1)
            for(int i = 0; i < 3; i++)
            {
                
            }

    }
}
        int TimSoLuongVatChuGapTrieuChungNang();
        int TimSoLuongVatChuTuVong();
        ~QuanLiVatChu();



