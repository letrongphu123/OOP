#include <iostream>
#include <ctime>

using namespace std;

//xay dung class gia suc
class GiaSuc{
    public:
        virtual int SinhCon() = 0;
        virtual double ChoSua() = 0;
        virtual void PhatTiengKeu() = 0;
};

//xay dung class bo
class Bo : public GiaSuc{
    public:
        int SinhCon();
        double ChoSua();
        void PhatTiengKeu();
};

//xay dung class cuu
class Cuu : public GiaSuc{
    public:
        int SinhCon();
        double ChoSua();
        void PhatTiengKeu();
};

//xay dung class de
class De : public GiaSuc{
    public:
        int SinhCon();
        double ChoSua();
        void PhatTiengKeu();
};

//xay dung class quan li gia suc
class QuanLiGiaSuc{
    private:
        int soluongbo;
        int soluongcuu;
        int soluongde;
        int tongsogiasuc;
        GiaSuc** ds;
    public:
        QuanLiGiaSuc();
        ~QuanLiGiaSuc();
        void ThongKe();
};

//dinh nghia class bo
void Bo::PhatTiengKeu()
{
    cout << "bo bo bo..." << endl;
}

double Bo::ChoSua()
{
    srand(time(0));
    double x = (double)rand() / RAND_MAX * 20; //tao so thuc ngau nhien tu 0 den 20
    return x;
}

int Bo::SinhCon()
{
    srand(time(0));
    int x = rand() % 100 + 1; // tao so ngau nhien tu 0 den 100
    return x;
}

//dinh nghia class cuu
void Cuu::PhatTiengKeu()
{
    cout << "cuu cuu cuu..." << endl;
}

double Cuu::ChoSua()
{
    srand(time(0));
    double x = (double)rand() / RAND_MAX * 5; //tao so thuc ngau nhien tu 0 den 5
    return x;
}

int Cuu::SinhCon()
{
    srand(time(0));
    int x = rand() % 100 + 1; // tao so ngau nhien tu 0 den 100
    return x;
}

//dinh nghia class de
void De::PhatTiengKeu()
{
    cout << "de de de..." << endl;
}

double De::ChoSua()
{
    srand(time(0));
    double x = (double)rand() / RAND_MAX * 10; //tao so thuc ngau nhien tu 0 den 10
    return x;
}

int De::SinhCon()
{
    srand(time(0));
    int x = rand() % 100 + 1; // tao so ngau nhien tu 0 den 100
    return x;
}

//dinh nghia class quan li gia suc 
QuanLiGiaSuc::QuanLiGiaSuc()
{
    cout << "Nhap vao so luong bo: ";
    cin >> soluongbo;
    cout << "Nhap vao so luong cuu: ";
    cin >> soluongcuu;
    cout << "Nhap vao so luong de: ";
    cin >> soluongde;
    tongsogiasuc = soluongbo + soluongcuu + soluongde;

    ds = new GiaSuc*[tongsogiasuc];
    int k = 0;
    for(int i = 0; i < soluongbo; i++)
        {
            ds[k] = new Bo();
            k++;
        }
    
    for(int i = 0; i < soluongcuu; i++)
    {
        ds[k] = new Cuu();
        k++;
    }

    for(int i = 0; i < soluongde; i++)
        {
            ds[k] = new De();
            k++;
        }
}

QuanLiGiaSuc::~QuanLiGiaSuc()
{
    for(int i = 0; i < tongsogiasuc; i++)
    {
        delete ds[i];
    }
    delete[] ds;
}

void QuanLiGiaSuc::ThongKe()
{
    int tongsobocon = 0;
    int tongsocuucon = 0;
    int tongsodecon = 0;
    double tongsolitsuabo = 0;
    double tongsolitsuacuu = 0;
    double tongsolitsuade = 0;
    int k = 0;
    for(int i = 0; i < soluongbo; i++)
        {
            tongsolitsuabo += ds[k]->ChoSua();
            tongsobocon += ds[k]->SinhCon();
            k++;
        }
    
    for(int i = 0; i < soluongcuu; i++)
    {
        tongsolitsuacuu += ds[k]->ChoSua();
        tongsocuucon += ds[k]->SinhCon();
        k++;
    }

    for(int i = 0; i < soluongde; i++)
        {
            tongsolitsuade += ds[k]->ChoSua();
            tongsodecon += ds[k]->SinhCon();
            k++;
        }
    cout << "Tong so bo con la: " << tongsobocon << endl;
    cout << "Tong so lit sua bo la: " << tongsolitsuabo << endl;
    cout << "Tong so cuu con la: " << tongsocuucon << endl;
    cout << "Tong so lit sua cuu la: " << tongsolitsuacuu << endl;
    cout << "Tong so de con la: " << tongsodecon << endl;
    cout << "Tong so lit sua de la: " << tongsolitsuade << endl;
}

int main(){
    QuanLiGiaSuc nongtraiA;
    nongtraiA.ThongKe();
    system("pause");
    return 0;
}