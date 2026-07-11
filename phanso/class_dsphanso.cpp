#include <iostream>
#include "class_phanso.cpp"

using namespace std;

class DS_PhanSo{
    private:
        int isoluong_phanso;
        PhanSo* dsphanso;
    public:
        void Nhap();
        void Xuat();
        PhanSo TinhTongPhanSo();
        PhanSo TimMaxPhanSo();
        PhanSo TimMinPhanSo();
        void SapXepTangDan();
        void SapXepGiamDan();
        PhanSo TimMaxTuLaSoNguyenTo();
        ~DS_PhanSo();
};

void DS_PhanSo::Nhap()
{
    cout << "Nhap vao so luong phan so: ";
    cin >> isoluong_phanso;

    dsphanso = new PhanSo[isoluong_phanso];
    for(int i = 0; i < isoluong_phanso; i++)
    {
        dsphanso[i].Nhap();
    }
}

void DS_PhanSo::Xuat()
{
    for(int i = 0; i < isoluong_phanso; i++)
    {
        dsphanso[i].Xuat();
    }
}

//tinh tong cac phan so
PhanSo DS_PhanSo::TinhTongPhanSo()
{
    PhanSo tong;
    for(int i = 0; i < isoluong_phanso; i++)
    {
        tong += dsphanso[i];
    }
    return tong;
}

PhanSo DS_PhanSo::TimMaxPhanSo()
{
    int max_pos = 0;
    for(int i = 1; i < isoluong_phanso; i++)
    {
        if(dsphanso[i] > dsphanso[max_pos])
            max_pos = i;
    }
    return dsphanso[max_pos];
}

PhanSo DS_PhanSo::TimMinPhanSo()
{
    int min_pos = 0;
    for(int i = 1; i < isoluong_phanso; i++)
    {
        if(!(dsphanso[i] > dsphanso[min_pos]))
            min_pos = i;
    }
    return dsphanso[min_pos];
}

void DS_PhanSo::SapXepTangDan()
{
    for(int i = 0; i < isoluong_phanso; i++)
    {
        for(int j = 0; j < isoluong_phanso - i - 1; j++)
        {
            if(dsphanso[j] > dsphanso[j + 1]);
            swap(dsphanso[j], dsphanso[j+1]);
        }
    }
}

void DS_PhanSo::SapXepGiamDan()
{
    for(int i = 0; i < isoluong_phanso; i++)
    {
        for(int j = 0; j < isoluong_phanso - i - 1; j++)
        {
            if(!(dsphanso[j] > dsphanso[j + 1]));
            swap(dsphanso[j], dsphanso[j+1]);
        }
    }
}

PhanSo DS_PhanSo::TimMaxTuLaSoNguyenTo()
{
    int max_pos = -1;
    for(int i = 0; i < isoluong_phanso; i++)
    {
        if(KiemTraNguyenTo(dsphanso[i].getTuSo()))
        {
            if(max_pos != - 1 || dsphanso[i].getTuSo() > dsphanso[max_pos].getTuSo())
                max_pos = i;
        }
    }

    if(max_pos == -1){
        cout << "Khong co phan so nao co tu so la so nguyen to: ";
        return PhanSo(0, 1);
    }
    return dsphanso[max_pos];
}
