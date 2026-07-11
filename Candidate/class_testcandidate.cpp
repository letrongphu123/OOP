#include<iostream>
#include "class_candidate.cpp"

using namespace std;

class TestCandidate{
    private:
        int isiso;
        Candidate *ds;
    public:
        void Nhap();
        void XuatThiSinhCoTongDiemLonHon15();
        ~TestCandidate();
};

//ham nhap danh sach
void TestCandidate::Nhap()
{
    cin >> isiso;
    cin.ignore();
    ds = new Candidate[isiso];

    //nhap tung thi sinh
    for(int i = 0; i < isiso; i++)
    {
        ds[i].Nhap();
    }
}

//ham giai phong vung nho cap phat dong destructor
TestCandidate::~TestCandidate()
{
    delete[] ds;
}

//ham xuat ra thi sinh co tong diem lon hon 15
void TestCandidate::XuatThiSinhCoTongDiemLonHon15()
{
    for(int i = 0; i < isiso; i++)
    {
        if(ds[i].ThiSinhCoTongDiemLonHon15())
            ds[i].Xuat();
    }
}