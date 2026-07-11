#include <iostream>

using namespace std;

class HopDong{
    private:
        string congtydoitac;
        string duan;
        string ngayhoanthanhdukien;
        string linhvucphanmem;
        string nentangkythuat;
        int chiphihotrochung;
        int chiphikhaosatbandau;
        int thoigiangiacong;
    public:
        void Nhap()
        {
            cin.ignore();
            getline(cin, congtydoitac);
            getline(cin, duan);
            getline(cin, ngayhoanthanhdukien);
            getline(cin, linhvucphanmem);
            getline(cin, nentangkythuat);
            cin >> chiphihotrochung;
            cin >>chiphikhaosatbandau;
            cin >> thoigiangiacong;
            
        }

        virtual int PhanLoai_HopDong() = 0;
        virtual int TinhLoiNhuan() = 0;

        int getChiPhiHoTroChung()
        {
            return chiphihotrochung;
        }

        int getChiPhiKhaoSatBanDau()
        {
            return chiphikhaosatbandau;
        }

        int getThoiGianGiaCong()
        {
            return thoigiangiacong;
        }

};

class GiaCongTronGoi : public HopDong{
    private:
        string ngayhoanthanhthucte;
        int giatrihopdong;
        int tongluongngaycuanhansu;
    public:
        void Nhap()
        {
            HopDong::Nhap();
            cin.ignore();
            getline(cin, ngayhoanthanhthucte);
            cin >> giatrihopdong;
            cin >> tongluongngaycuanhansu;
        }

        int PhanLoai_HopDong()
        {
            return 1;
        }

        int TinhLoiNhuan()
        {
            return giatrihopdong - (tongluongngaycuanhansu + getChiPhiHoTroChung()) * getThoiGianGiaCong() - getChiPhiKhaoSatBanDau(); 
        }

        int TinhSoNgayTreSoVoiDuKien()
        {

        }
};

class NghienCuuPhatTrien : public HopDong{
    private:
        int luongngay_doitactra;
        int tongluongngaycuanhansu;
    public:
        void Nhap()
        {
            HopDong::Nhap();
            cin >> luongngay_doitactra;
            cin >> tongluongngaycuanhansu;
        }

        int PhanLoai_HopDong()
        {
            return 2;
        }

        int TinhLoiNhuan()
        {
            return (luongngay_doitactra - tongluongngaycuanhansu - getChiPhiHoTroChung()) * getThoiGianGiaCong() - getChiPhiKhaoSatBanDau(); 
        }
};

class TuVanTaiCho : public GiaCongTronGoi{
    private:
        int chiphisinhhoat;
    public:
        void Nhap()
        {
            HopDong::Nhap();
            cin >> chiphisinhhoat;
        }

        int PhanLoai_HopDong()
        {
            return 3;
        }

        int TinhLoiNhuan()
        {
            GiaCongTronGoi::TinhLoiNhuan() - chiphisinhhoat * getThoiGianGiaCong();
        }
};

class CNgay{
    private:
        int ngay, thang, nam;
    public:
        friend ostream& operator << (ostream& out, CNgay A)
        {
            out << A.ngay << "/" << A.thang << "/" << A.nam;
            return out;
        }

        friend istream& operator >> (istream& in, CNgay A)
        {
            in >> A.ngay >> A.thang >> A.nam;
            return in;
        }
};
