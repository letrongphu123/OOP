#include<iostream>
#include <algorithm>

using namespace std;

class PhuongTienGiaoThong{
    private:
        string hangsanxuat;
        string tenphuongtien;
        int namsanxuat;
        float vantoctoida;
    public:
        //constructor
        PhuongTienGiaoThong(string hangsanxuat, string tenphuongtien, int namsanxuat, float vantoctoida);
        PhuongTienGiaoThong();
        void Nhap();
        void Xuat();
        float getVantoctoida();
        friend ostream& operator<<(ostream out, PhuongTienGiaoThong A);
        friend istream& operator >>(istream in, PhuongTienGiaoThong A);
};

PhuongTienGiaoThong::PhuongTienGiaoThong(string hangsanxuat, string tenphuongtien, int namsanxuat, float vantoctoida)
{
    this->hangsanxuat = hangsanxuat;
    this->tenphuongtien = tenphuongtien;
    this->namsanxuat = namsanxuat;
    this->vantoctoida = vantoctoida;
}

PhuongTienGiaoThong::PhuongTienGiaoThong(){}

void PhuongTienGiaoThong::Nhap()
{
    cout <<"Nhap hang san xuat: ";
    getline(cin, hangsanxuat);

    cout  <<"Nhap ten phuong tien; ";
    getline(cin, tenphuongtien);

    cout <<"Nhap nam san xuat: ";
    cin >> namsanxuat;

    cout << "Nhap toc do toi da: ";
    cin >> vantoctoida; 
    cin.ignore();
}

void PhuongTienGiaoThong::Xuat()
{
    cout <<  "Hang San Xuat: " << hangsanxuat << "    ";
    cout << "Ten Phuong Tien: " << tenphuongtien << "    ";
    cout << "Nam San Xuat: " << namsanxuat << "    ";
    cout << "Van Toc Toi Da: " << vantoctoida << "    ";
}

//nap chong toan tu xuat <<
ostream& operator<<(ostream& out, PhuongTienGiaoThong A)
{
    A.Xuat();
    return out;
}

//nap chong toan tu nhap >>
istream& operator >>(istream& in, PhuongTienGiaoThong A)
{
    A.Nhap();
    return in;
}

//getter
float PhuongTienGiaoThong::getVantoctoida()
{
    return vantoctoida;
}


//xay dung class oto
class Oto : public PhuongTienGiaoThong{
    private:
        int sochongoi;
        string kieudongco;
        int sobanhxe = 4;
    public:
        Oto(){};

        Oto(string hangsanxuat, string tenphuongtien, int namsanxuat, float vantoctoida, int sochongoi, string kieudongco) : PhuongTienGiaoThong(hangsanxuat, tenphuongtien, namsanxuat, vantoctoida)
        {
            this->sochongoi = sochongoi;
            this->kieudongco = kieudongco;
        }

        ~Oto(){};

        //ham nhap
        void Nhap()
        {
            PhuongTienGiaoThong :: Nhap();
            cout << "Nhap vao so cho ngoi ";
            cin >> sochongoi;
            cin.ignore();
            cout << "Nhap kieu dong co ";
            getline(cin, kieudongco);
        }

        //ham xuat 
        void Xuat()
        {
            PhuongTienGiaoThong::Xuat();
            cout << "So cho ngoi:" << sochongoi << "    ";
            cout << "Kieu dong co: " << kieudongco << endl;
        }

        //ham tinh van toc co so
        double TinhVanTocCoSo()
        {
            return getVantoctoida() / sobanhxe;
        }

        //nap chong toan tu <
        bool operator <(Oto other)
        {
            double vantoccoso1 = this->TinhVanTocCoSo();
            double vantoccoso2 = other.TinhVanTocCoSo();
            return vantoccoso1 < vantoccoso2;
        }
};

int main(){
    PhuongTienGiaoThong A;
    A.Nhap();
    Oto *ds;
    int soluongoto;
    cout << "Nhap so luong oto";
    cin >> soluongoto;
    cin.ignore();
    ds = new Oto[soluongoto];
    for(int i = 0; i < soluongoto; i++)
    {
        ds[i].Nhap();
    }
    A.Xuat();
    cout << endl;
    for(int i = 0; i < soluongoto; i++)
    {
        ds[i].Xuat();
    }

    for(int i = 0; i < soluongoto - 1; i++)
    {
        for(int j = i + 1; j < soluongoto; j++)
        {
            if(ds[i].TinhVanTocCoSo() < ds[j].TinhVanTocCoSo())
                swap(ds[i], ds[j]);
        }
    }
    cout << "DS sau khi sap xep" << endl;
    for(int i = 0; i < soluongoto; i++)
    {
        ds[i].Xuat();
    }

    delete[] ds;
    system("pause");
    return 0;
}