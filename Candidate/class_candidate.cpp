#include <iostream>

using namespace std;

class Candidate{
    private:
        string smaso;
        string shoten;
        string sngaysinh;
        double ddiemtoan;
        double ddiemvan;
        double ddiemanh;

    public: 
        void Nhap();
        void Xuat();
        bool ThiSinhCoTongDiemLonHon15();
};

//ham nhap thong tin thi sinh
void Candidate::Nhap()
{
    getline(cin, smaso);
    getline(cin, shoten);
    getline(cin, sngaysinh);
    cin >> ddiemtoan;
    cin >> ddiemvan;
    cin >> ddiemanh;
    cin.ignore();
}

//ham xuat thong tin cua thi sinh
void Candidate::Xuat()
{
    cout << smaso << "    " << shoten << "    " << sngaysinh << "    " << ddiemtoan 
    << "    " << ddiemvan << "    " << ddiemanh << endl;
}

//ham kiem tra thi sinh co tong diem lon hon 15
bool Candidate::ThiSinhCoTongDiemLonHon15()
{
    if((ddiemtoan + ddiemvan + ddiemanh) > 15) return true;
    return false;
}

