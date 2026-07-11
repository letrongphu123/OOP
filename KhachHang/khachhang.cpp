#include <fstream>

using namespace std;

//xay dung class khach hang
class KhachHang{
    private:
        string tenkhachhang;
        int soluonghang;
        double dongia;
        const double thueVAT = 0.1;
    public:
        virtual void Nhap(ifstream& fin);
        virtual void Xuat(ofstream& fout);
        virtual double TinhTien() = 0;
        int getSoluonghanghoa();
        double getDongia();
        double getTheuVAT();
};

//xay dung class khach hang loai A
class KH_LoaiA : public KhachHang{
    public:
        double TinhTien();  
};

//xay dung class khach hang loai B
class KH_LoaiB : public KhachHang{
    private:
        int sonamthanthiet;
    public:
        void Nhap(ifstream& fin);
        double TinhTien();  
};

//xay dung class khach hang loai C
class KH_LoaiC : public KhachHang{
    public:
        double TinhTien();  
};

//xay dung class quan li khach hang
class QuanLiKH{
    private:
        int soluong_KHA;
        int soluong_KHB;
        int soluong_KHC;
        int tongsoKH;
        KhachHang** ds;
    public:
        void Nhap(ifstream& fin);
        void Xuat(ofstream& fout);
        double TinhDoanhThu();
        ~QuanLiKH();
};

//dinh nghia class khach hang
void KhachHang::Nhap(ifstream& fin)
{
    fin >> tenkhachhang;
    fin >> soluonghang;
    fin >> dongia;
}

void KhachHang::Xuat(ofstream& fout)
{
    fout << tenkhachhang << endl;
    fout << TinhTien() << endl;
}

int KhachHang::getSoluonghanghoa()
{
    return soluonghang;
}

double KhachHang::getDongia()
{
    return dongia;
}

double KhachHang::getTheuVAT()
{
    return thueVAT;
}

//dinh nghia class khach hang loai A
double KH_LoaiA::TinhTien()
{
    return getSoluonghanghoa() * getDongia() + getSoluonghanghoa() * getDongia() * getTheuVAT();
}

//dinh nghia class khach hang loai B
double KH_LoaiB::TinhTien()
{
    double tienhang;
    tienhang = getSoluonghanghoa() * getDongia() * (1 - max(sonamthanthiet * 0.05, 0.5));
    return tienhang + tienhang * getTheuVAT();
}

void KH_LoaiB::Nhap(ifstream& fin)
{
    KhachHang::Nhap(fin);
    fin >> sonamthanthiet;
}

//dinh nghia class khach hang loai C
double KH_LoaiC::TinhTien()
{
    double tienhang;
    tienhang = getSoluonghanghoa() * getDongia() * 0.5;
    return tienhang + tienhang * getTheuVAT();
}

//dinh nghia class quan li khach hang
void QuanLiKH::Nhap(ifstream& fin)
{
    fin >> soluong_KHA;
    fin >> soluong_KHB;
    fin >> soluong_KHC;
    tongsoKH = soluong_KHA + soluong_KHB + soluong_KHC;
    
    ds = new KhachHang*[tongsoKH];
    int k = 0;

    //nhap danh sach khach hang loai A
    for(int i = 0; i < soluong_KHA; i++)
    {
        ds[k] = new KH_LoaiA();
        ds[k]->Nhap(fin);
        k++;
    }

    //nhap danh sach khach hang loai B
    for(int i = 0; i < soluong_KHB; i++)
    {
        ds[k] = new KH_LoaiB();
        ds[k]->Nhap(fin);
        k++;
    }

    //nhap danh sach khach hang loai C
    for(int i = 0; i < soluong_KHC; i++)
    {
        ds[k] = new KH_LoaiC();
        ds[k]->Nhap(fin);
        k++;
    }
}

void QuanLiKH::Xuat(ofstream& fout)
{
    fout << soluong_KHA << " " << soluong_KHB << " " << soluong_KHC << endl;
    for(int i = 0; i < tongsoKH; i++)
    {
        ds[i]->Xuat(fout);
    }
    fout << TinhDoanhThu();
}

double QuanLiKH::TinhDoanhThu()
{
    double doanhthu = 0;
    for(int i = 0; i < tongsoKH; i++)
    {
        doanhthu += ds[i]->TinhTien();
    }
    return doanhthu;
}

QuanLiKH::~QuanLiKH()
{
    for(int i = 0; i < tongsoKH; i++)
    {
        delete ds[i];
    }
    delete[] ds;
}

int main(){
    ifstream fin("XYZ.INP.txt");
    ofstream fout("XYZ.OUT.txt");
    QuanLiKH Start;
    Start.Nhap(fin);
    Start.Xuat(fout);
    fin.close();
    fout.close();
    system("pause");
    return 0;
}

