#include <istream>
#include "ctimespan.cpp"

using namespace std;

class CTime{
    private:
        int gio, phut, giay;
    public:
        CTime(int gio, int phut, int giay);
        CTime();
        int BienDoi() const;
        void ChuanHoa(int thoigian);
        CTime operator+(CTimeSpan A);
        CTime operator-(CTimeSpan A);
        CTimeSpan operator-(CTime A);
        CTime operator ++();
        CTime operator --();
        friend ostream& operator <<(ostream& out, CTime A);
        friend istream& operator >>(istream& in, CTime& A);
};

//ham khoi tao voi 3 tham so
CTime::CTime(int gio, int phut, int giay)
{
    this->gio = gio;
    this->phut = phut;
    this->giay = giay;
}

//ham khoi tao khong tham so
CTime::CTime(){};

//ham bien doi CTime ve giay
int CTime::BienDoi() const 
{
    return gio * 3600 + phut * 60 + giay;
}

//ham chuan hoa giay ve CTime
void CTime::ChuanHoa(int thoigian)
{
    gio = thoigian / 3600;
    thoigian %= 3600;
    gio %= 24;

    phut = thoigian / 60;
    thoigian %= 60;

    giay = thoigian;
}

//ham cong thoi diem voi mot so nguyen giay
CTime CTime::operator+(CTimeSpan A)
{
    CTime kq;
    int t1 = this->BienDoi();
    int t2 = A.BienDoi();
    kq.ChuanHoa(t1 + t2);
    return kq;
}

//ham tru thoi diem voi 1 so nguyen giay
CTime CTime::operator-(CTimeSpan A)
{
    CTime kq;
    int t1 = this->BienDoi();
    int t2 = A.BienDoi();
    kq.ChuanHoa(t1 - t2);
    return kq;
}

//ham tru thoi diem voi thoi diem
CTimeSpan CTime::operator-(CTime A)
{
    CTimeSpan kq;
    int t1 = this->BienDoi();
    int t2 = A.BienDoi();
    kq.ChuanHoa(t1 - t2);
    return kq;
}

//nap chong toan tu ++
CTime CTime::operator++()
{
    CTime kq;
    int t1 = this->BienDoi();
    kq.ChuanHoa(t1 + 1);
    return kq;
}

//nap chong toan tu --
CTime CTime::operator--()
{
    CTime kq;
    int t1 = this->BienDoi();
    kq.ChuanHoa(t1 - 1);
    return kq;
}

//nap chong toan tu <<
ostream& operator<<(ostream& out, CTime A)
{
    out << A.gio << " " << A.phut << " " << A.giay;
    return out;
}

//nap chong toan tu >>
istream& operator>>(istream& in, CTime& A)
{
    in >> A.gio >> A.phut >> A.giay;
    return in;
}
