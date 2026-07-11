#include <iostream>

using namespace std;

//xay dung class ki hieu am nhac
class KyHieuAmNhac{
    private:
        double truongdo;
    public:
        virtual void Nhap();
        double getTruongdo();
        virtual bool PhanLoai();
        virtual int getCaodo();
};

//xay dung class not nhac
class NotNhac : public KyHieuAmNhac{
    private:
        int caodo;
    public:
        void Nhap();
        int getCaodo();
};

//xay dung class dau lang
class DauLang : public KyHieuAmNhac{
    public:
        bool PhanLoai();
};

//xay dung class ban nhac
class BanNhac{
    private:
        int soluongkyhieuamnhac;
        KyHieuAmNhac** ds;
    public:
        void Nhap();
        int DemSoLuongDauLangDen();
        int TimNotNhacCoCaoDoCaoNhat();
        ~BanNhac();
};

//dinh nghia class ky hieu am nhac
void KyHieuAmNhac::Nhap()
{
    int loai;
    cout << "Nhap loai not/dau lang:" << endl;
    cout << "1. Tron" << endl;
    cout << "2. Trang" << endl;
    cout << "3. Den" << endl;
    cout << "4. Moc don" << endl;
    cout << "5. Moc doi" << endl;
    cout << "6. Moc ba" << endl;
    cout << "7. Moc tu" << endl;
    cin >> loai;
    switch(loai)
    {
        case 1: {truongdo = 4; break;}
        case 2: {truongdo = 2; break;}
        case 3: {truongdo = 1; break;}
        case 4: {truongdo = 0.5; break;}
        case 5: {truongdo = 0.25; break;}
        case 6: {truongdo = 0.125; break;}
        case 7: {truongdo = 0.0625; break;}
    }
}

double KyHieuAmNhac::getTruongdo()
{
    return truongdo;
}

bool KyHieuAmNhac::PhanLoai()
{
    return false;
}

int KyHieuAmNhac::getCaodo()
{
    return 0;
}

//dinh nghia class not nhac
void NotNhac::Nhap()
{
    KyHieuAmNhac::Nhap();
    cout << "Nhap cao do:" << endl;
    cout << "1. Do(C)" << endl;
    cout << "2. Re(D)" << endl;
    cout << "3. Mi(E)" << endl;
    cout << "4. Fa(F)" << endl;
    cout << "5. Sol(G)" << endl;
    cout << "6. La(A)" << endl;
    cout << "7. Si(B)" << endl;
    do{
        cin >> caodo;
        if(caodo < 1 || caodo > 7)
            cout << "Nhap sai, nhap lai: ";
    }
    while(caodo < 1 || caodo > 7);
}

int NotNhac::getCaodo()
{
    return caodo;
}

//dinh nghia class dau lang
bool DauLang::PhanLoai()
{
    return true;
}

//dinh nghia class ban nhac
void BanNhac::Nhap()
{
    cout << "Nhap vao so luong ky hieu am nhac: ";
    cin >> soluongkyhieuamnhac;

    ds = new KyHieuAmNhac*[soluongkyhieuamnhac];
    for(int i = 0; i < soluongkyhieuamnhac; i++)
    {
        int loai;
        cout << "1. Not Nhac" << endl;
        cout << "So khac. DauLang" << endl;
        cout << "Phan loai ky hieu am nhac: ";
        cin >> loai;
        if(loai == 1)
            ds[i] = new NotNhac();
        else
            ds[i] = new DauLang();
        ds[i]->Nhap();
    }
}

int BanNhac::TimNotNhacCoCaoDoCaoNhat()
{
    int maxpos = -1;
    for(int i = 0; i < soluongkyhieuamnhac; i++)
    {
        if(!(ds[i]->PhanLoai()))
        {
            if(maxpos == -1 || (ds[i]->getCaodo() > ds[maxpos]->getCaodo()))
                maxpos = i;
        }
    }
    return maxpos;
}

int BanNhac::DemSoLuongDauLangDen()
{
    cout << "So luong dau lang den la: ";
    int dem = 0;
    for(int i = 0; i < soluongkyhieuamnhac; i++)
    {
        if(ds[i]->PhanLoai() && ds[i]->getTruongdo() == 1)
            dem++;
    }
    return dem;
}

BanNhac::~BanNhac()
{
    for(int i = 0; i < soluongkyhieuamnhac; i++)
        delete ds[i];
    delete[] ds;
}

int main(){
    BanNhac A;
    A.Nhap();
    cout << A.DemSoLuongDauLangDen();
    cout << endl;
    cout << "Vi tri not nhac co cao do lon nhat la: " << A.TimNotNhacCoCaoDoCaoNhat();
    system("pause");
    return 0;
}