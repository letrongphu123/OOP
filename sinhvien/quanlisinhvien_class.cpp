#include <iostream>
#include "sv_caodang_class.cpp"
#include "sv_daihoc_class.cpp"

using namespace std;

class QuanLiSinhVien{
    private:
        int soluong_sv;
        SinhVien** ds;
    public:
        void Nhap();
        void Xuat();
        void Xuat_dsSV_DuDieuKienTN();
        void Xuat_dsSV_KhongDuDieuKienTN();
        void Tinh_SoLuongSV_KhongDuDieuKienTN();
        void Tim_svCD_CoDiemTB_CaoNhat();
        void Tim_svDH_CoDiemTB_CaoNhat();
        ~QuanLiSinhVien();
};

//ham nhap
void QuanLiSinhVien::Nhap()
{
    cout << "Nhap vao so luong sinh vien";
    cin >> soluong_sv;
    ds = new SinhVien*[soluong_sv];
    for(int i = 0; i < soluong_sv; i++)
    {
        int loai_sv;
        cout << "1.Cao dang" << endl;
        cout << "2.Dai hoc" << endl;
        cout << "Nhap loai sinh vien";
        do{
        cin >> loai_sv;
        if(loai_sv == 1)
            ds[i] = new SV_CaoDang;
        else if(loai_sv == 2)
            ds[i] = new SV_DaiHoc;
        else 
            cout << "Nhap sai, nhap lai";
        }
        while(loai_sv != 1 && loai_sv != 2);
        ds[i]->Nhap();
    }
}

//ham xuat
void QuanLiSinhVien::Xuat()
{
    cout << "Danh sach sinh vien: " << endl;
    for(int i = 0; i < soluong_sv; i++)
        ds[i]->Xuat();

}

//ham xuat danh sach sinh vien du dieu kien tot nghiep
void QuanLiSinhVien::Xuat_dsSV_DuDieuKienTN()
{
    cout << "DS sinh vien du dieu kien tot nghiep:" << endl;
    for(int i = 0; i < soluong_sv; i++)
    {
        if(ds[i]->kiemTraSVDuDieuKienTN())
            ds[i]->Xuat();
    }
}

//ham xuat danh sach sinh vien khong du dieu kien tot nghiep
void QuanLiSinhVien::Xuat_dsSV_KhongDuDieuKienTN()
{
    cout << "DS sinh vien khong du dieu kien tot nghiep:" << endl;
    for(int i = 0; i < soluong_sv; i++)
    {
        if(!(ds[i]->kiemTraSVDuDieuKienTN()))
            ds[i]->Xuat();
    }
}

//ham tinh so luong sinh vien khong du dieu kien tot nghiep voi tung loai sinh vien
void QuanLiSinhVien:: Tinh_SoLuongSV_KhongDuDieuKienTN()
{
   int dem_CD = 0;
   int dem_DH = 0;
   for(int i = 0; i < soluong_sv; i++)
   {
    if(!(ds[i]->kiemTraSVDuDieuKienTN()))
    {
        if(ds[i]->PhanLoai_SV() == 1)
            dem_CD++;
        else 
            dem_DH++;
    }
   }
   cout << "So luong sinh vien CD khong du dieu kien tot nghiep la: " << dem_CD << endl;
   cout << "So luong sing vien DH khong du dieu kien tot nghiep la: " << dem_DH << endl;
}

//ham tim sinh vien cao dang co diem trung binh cao nhat
void QuanLiSinhVien::Tim_svCD_CoDiemTB_CaoNhat()
{
    cout << "Sinh vien CD co diem trung binh cao nhat la:" << endl;
    int max_pos = -1;
    for(int i = 0; i < soluong_sv; i++)
        if(ds[i]->PhanLoai_SV() == 1)
            if(max_pos == -1 ||(ds[i]->getDiemTB() > ds[max_pos]->getDiemTB()))
                max_pos = i;
    ds[max_pos]->Xuat();
}

//ham tim sinh vien dai hoc co diem trung binh cao nhat
void QuanLiSinhVien::Tim_svDH_CoDiemTB_CaoNhat()
{
    cout << "Sinh vien DH co diem trung binh cao nhat la:" << endl;
    int max_pos = -1;
    for(int i = 0; i < soluong_sv; i++)
        if(ds[i]->PhanLoai_SV() == 2)
            if(max_pos == -1 || (ds[i]->getDiemTB() > ds[max_pos]->getDiemTB()))
                max_pos = i;
    ds[max_pos]->Xuat();
}

//ham huy 
QuanLiSinhVien::~QuanLiSinhVien()
{
    for(int i = 0; i < soluong_sv; i++)
    {
        delete ds[i];
    }

    delete[] ds;
}

int main(){
    QuanLiSinhVien CNTT;
    CNTT.Nhap();
    CNTT.Xuat();
    CNTT.Xuat_dsSV_DuDieuKienTN();
    CNTT.Xuat_dsSV_KhongDuDieuKienTN();
    CNTT.Tim_svCD_CoDiemTB_CaoNhat();
    CNTT.Tim_svDH_CoDiemTB_CaoNhat();
    CNTT.Tinh_SoLuongSV_KhongDuDieuKienTN();
    system("pause");
    return 0;
}


