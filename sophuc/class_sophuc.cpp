#include <iostream>
#include <cmath>

using namespace std;

class SoPhuc{
    private: 
        double dphanthuc;
        double dphanao;

    public:
        SoPhuc(double dphanthuc = 0, double dphanao = 0);
        friend SoPhuc operator +(SoPhuc A, SoPhuc B);
        friend SoPhuc operator -(SoPhuc A, SoPhuc B);
        friend SoPhuc operator *(SoPhuc A, SoPhuc B);
        friend SoPhuc operator /(SoPhuc A, SoPhuc B);
        void Nhap();
        void Xuat();
        SoPhuc PhepTinhCong(SoPhuc B);
        SoPhuc PhepTinhTru(SoPhuc B);
        SoPhuc PhepTinhNhan(SoPhuc B);
        SoPhuc PhepTinhChia(SoPhuc B);
};


//ham nhap vao mot so phuc
void SoPhuc::Nhap()
{   
    cout << "Nhap vao phan thuc ";
    cin >> dphanthuc;
    cout << "Nhap vao phan ao ";
    cin >> dphanao;
}

//ham xuat so phuc
void SoPhuc::Xuat()
{
    cout << dphanthuc << " " << dphanao << endl;
}

//ham cong hai so phuc
SoPhuc SoPhuc::PhepTinhCong(SoPhuc B)
{
    SoPhuc C;
    C.dphanthuc = dphanthuc + B.dphanthuc;
    C.dphanao = dphanao + B.dphanao;
    cout << "Tong hai so phuc la: ";
    return C;
}

//ham tru hai so phuc
SoPhuc SoPhuc::PhepTinhTru(SoPhuc B)
{
    SoPhuc C;
    C.dphanthuc = dphanthuc - B.dphanthuc;
    C.dphanao = dphanao - B.dphanao;
    cout << "Hieu hai so phuc la: ";
    return C;
}

//ham nhan hai so phuc
SoPhuc SoPhuc::PhepTinhNhan(SoPhuc B)
{
    SoPhuc C;
    C.dphanthuc = dphanthuc * B.dphanthuc - dphanao * B.dphanao;
    C.dphanao = dphanthuc * B.dphanao + dphanao * B.dphanthuc;
    cout << "Tich hai so phuc la: ";
    return C;
}

//ham chia hai so phuc
SoPhuc SoPhuc::PhepTinhChia(SoPhuc B)
{
    SoPhuc C;
    C.dphanthuc = (dphanthuc * B.dphanthuc + dphanao * B.dphanao) / (pow(B.dphanao,2) + pow(B.dphanthuc, 2));
    C.dphanao = (dphanao * B.dphanthuc - dphanthuc * B.dphanao) / (pow(B.dphanthuc, 2) + pow(B.dphanao, 2));
    cout << "Thuong hai so phuc la: ";
    return C;
}