#include <iostream>

using namespace std;

class CTimeSpan{
    private:
        int gio, phut, giay;
    public:
        CTimeSpan(int gio, int phut, int giay);
        CTimeSpan(int giay);
        CTimeSpan();
        int BienDoi() const;
        void ChuanHoa(int thoigian);
        friend ostream& operator <<(ostream& out, CTimeSpan A);
        friend istream& operator >>(istream& in, CTimeSpan& A);
        friend CTimeSpan operator +(const CTimeSpan& A, const CTimeSpan& B);
        friend CTimeSpan operator -(const CTimeSpan& A, const CTimeSpan& B);
        bool operator ==(const CTimeSpan& A);
        bool operator !=(const CTimeSpan& A);
        bool operator <(const CTimeSpan& A);
        bool operator <=(const CTimeSpan& A);
        bool operator >(const CTimeSpan& A);
        bool operator >=(const CTimeSpan& A);
};

//ham khoi tao voi 3 tham so
CTimeSpan::CTimeSpan(int gio, int phut, int giay)
{
    this->gio = gio;
    this->phut = phut;
    this->giay = giay;
    int thoigian = this->BienDoi();
    this->ChuanHoa(thoigian);
}

//ham khoi tao voi 1 tham so
CTimeSpan::CTimeSpan(int giay)
{
    this->ChuanHoa(giay);
}

//ham khoi tao khong chua tham so
CTimeSpan::CTimeSpan(){};

//ham bien doi
int CTimeSpan::BienDoi() const
{
    return gio * 3600 + phut * 60 + giay;
}

//ham chuan hoa giay ve CTime
void CTimeSpan::ChuanHoa(int thoigian)
{
    gio = thoigian / 3600;
    thoigian %= 3600;

    phut = thoigian / 60;
    thoigian %= 60;

    giay = thoigian;
}

//nap chong toan tu +
CTimeSpan operator+(const CTimeSpan& A, const CTimeSpan& B)
{
    CTimeSpan kq;
    int t1 = A.BienDoi();
    int t2 = B.BienDoi();
    kq.ChuanHoa(t1 + t2);
    return kq;
}

//nap chong toan tu -
CTimeSpan operator-(const CTimeSpan& A, const CTimeSpan& B)
{
    CTimeSpan kq;
    int t1 = A.BienDoi();
    int t2 = B.BienDoi();
    kq.ChuanHoa(t1 - t2);
    return kq;
}

//nap chong toan tu ==
bool CTimeSpan::operator ==(const CTimeSpan& A)
{
    return (this->gio == A.gio && 
            this->phut == A.phut &&
            this->giay == A.giay);
}

//nap chong toan tu !=
bool CTimeSpan::operator !=(const CTimeSpan& A)
{
    return (this->gio != A.gio || 
            this->phut != A.phut ||
            this->giay != A.giay);
}

//nap chong toan tu >
bool CTimeSpan::operator>(const CTimeSpan& A)
{
    if(gio != A.gio)
        return gio > A.gio;
    if(phut != A.phut)
        return phut > A.phut;
    return giay > A.giay;
}

//nap chong toan tu >=
bool CTimeSpan::operator>=(const CTimeSpan& A)
{
    if(gio != A.gio)
        return gio > A.gio;
    if(phut != A.phut)
        return phut > A.phut;
    return giay >= A.giay;
}

/*
//nap chong toan tu >= (cach 2)
bool CTimeSpan::operator>=(const CTimeSpan& A)
{
    return (*this > A || *this == A);
}
*/

//nap chong toan tu <
bool CTimeSpan::operator<(const CTimeSpan& A)
{
    if(gio != A.gio)
        return gio < A.gio;
    if(phut != A.phut)
        return phut < A.phut;
    return giay < A.giay;
}

//nap chong toan tu <=
bool CTimeSpan::operator<=(const CTimeSpan& A)
{
    if(gio != A.gio)
        return gio < A.gio;
    if(phut != A.phut)
        return phut < A.phut;
    return giay <= A.giay;
}

//nam chong toan tu <<
ostream& operator<<(ostream& out, CTimeSpan A)
{
    out << A.gio << " " << A.phut << " " << A.giay << endl;
    return out;
}

//ham nap chong toan tu >>
istream& operator>>(istream& in, CTimeSpan& A)
{
    in >> A.gio >> A.phut >> A.giay;
    A.ChuanHoa(A.BienDoi());
    return in;
}
