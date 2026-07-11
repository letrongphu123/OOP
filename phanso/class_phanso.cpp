#include <iostream>

using namespace std;

class PhanSo{
    private:
        int dtuso;
        int dmauso;
    public:
        PhanSo(int dtuso = 0, int dmauso = 1); //constructor
        void Nhap(); // nhap phan so
        friend int TimUCLN(int a, int b);
        void ChuanHoaPhanSo();
        void RutGonPhanSo();
        void Xuat(); //xuat phan so
        friend bool operator>(const PhanSo A, const PhanSo B); //ham so sanh hai phan so
        friend PhanSo operator+(const PhanSo A, const PhanSo B); //ham tinh tong hai phan so
        friend PhanSo operator+=(PhanSo A, PhanSo B);
        friend bool KiemTraNguyenTo(int n);
        int getTuSo();
        void setTuSo(int dtuso);
        int getMauSo();
        void setMauSo(int dmauso);
};

PhanSo::PhanSo(int dtuso, int dmauso){
    this->dtuso = dtuso;
    this->dmauso = dmauso;
}

void PhanSo::setTuSo(int dtuso)
{
    this->dtuso = dtuso;
}

int PhanSo::getTuSo()
{
    return this->dtuso;
}

void PhanSo::setMauSo(int dmauso)
{
    this->dmauso = dmauso;
}

int PhanSo::getMauSo()
{
    return this->dmauso;
}

void PhanSo::Nhap()
{
    cout << "Nhap tu so: ";
    cin >> dtuso;
    cout << "Nhap mau so: ";
    cin >> dmauso;
    while(getMauSo() == 0)
    {
        cout << "Nhap sai, nhap lai: ";
        cin >> dmauso;
    }
}

int TimUCLN(int a, int b)
{
    a = abs(a);
    b = abs(b);
    if(a == 0) return 1;
    while(b != 0)
    {
        int term = a % b;
        a = b;
        b = term;
    }
    return a;
}

void PhanSo::ChuanHoaPhanSo(){
    if(dmauso < 0)
    {
        dtuso = -dtuso;
        dmauso = -dmauso;
    }
}

void PhanSo::RutGonPhanSo()
{
    int ucln = TimUCLN(dtuso, dmauso);
    this->dtuso /= ucln;
    this->dmauso /= ucln;
}

void PhanSo::Xuat()
{
    ChuanHoaPhanSo();
    RutGonPhanSo();
    if(dtuso == 0) 
        cout << 0;
    else if(dmauso == 1)
        cout << dtuso;
    else 
        cout << dtuso << "/" << dmauso;
    cout << endl;
}

bool operator>(const PhanSo A, const PhanSo B)
{
    return A.dtuso * B.dmauso > A.dmauso * B.dtuso;
}

PhanSo operator+(const PhanSo A, const PhanSo B)
{
    PhanSo ketqua;
    ketqua.dtuso = A.dtuso * B.dmauso + A.dmauso * B.dtuso;
    ketqua.dmauso = A.dmauso * B.dmauso;
    return ketqua;
}

PhanSo operator+=(PhanSo A, PhanSo B)
{
    A.dtuso = A.dtuso * B.dmauso + A.dmauso * B.dtuso;
    B.dmauso = A.dmauso * B.dmauso;
    return A;
}

bool KiemTraNguyenTo(int n)
{
    if(n < 2) return false;
    if(n == 2) return true;
    for(int i = 2; i*i <= n; i++)
    {
        if(n % i == 0) 
            return false;
    }
    return true;
}