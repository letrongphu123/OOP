#include <iostream>
#include "class_sophuc.cpp"

using namespace std;

int main()
{
    SoPhuc A;
    SoPhuc B;
    SoPhuc C;

    //nhap hai so phuc A va B
    cout << "Nhap so phuc thu nhat" << endl;
    A.Nhap();
    cout << "Nhap so phuc thu hai" << endl;
    B.Nhap();

    //goi ham tinh tong hai so phuc
    C = A.PhepTinhCong(B);
    C.Xuat();

    //goi ham tinh hieu hai so phuc

    C= A.PhepTinhTru(B);
    C.Xuat();

    //goi ham tinh tich hai so phuc
    C = A.PhepTinhNhan(B);
    C.Xuat();

    //goi ham tinh thuong hai so phuc
    C = A.PhepTinhChia(B);
    C.Xuat();

    system("pause");
    return 0;
}