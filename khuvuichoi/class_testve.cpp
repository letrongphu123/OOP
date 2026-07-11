#include <iostream>
#include "class_ve.cpp"

using namespace std;

class TestVe{
    private:
        int isove;
        Ve *trochoi; 
        int itongtienthuduoc;
    public:
        //ham nhap so luong ve ban ra
        void NhapSoVe()
        {
            cout << "Nhap vao so luong ve ";
            cin >> isove;
            trochoi = new Ve[isove]; //cap phat bo nho chua so luong tro choi cua moi ve
            for(int i = 0; i < isove; i++)
            {
                cout << "Nhap vao so tro choi cua ve thu " << i + 1 << ": ";
                trochoi[i].Nhap();
            }
        }

        //ham tinh tong so tien ma khu vui choi thu duoc
        int TinhTongTien()
        {
            int itongtien = 0;
            for(int i = 0; i < isove; i++)
            {
                itongtien += trochoi[i].TinhTien(); 
            }
            itongtienthuduoc = itongtien;
            return itongtien;
        }

        //ham destructor 
        ~TestVe()
        {
            delete[] trochoi;
        }

        // ham in ra tong gia tien thu duoc
        void Xuat()
        {
            cout << "Tong tien thu duoc la " << itongtienthuduoc << " nghin dong" << endl;
        }
        
};