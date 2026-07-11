#include <iostream>
#include "llm_chatbot_class.cpp"
#include "image_generator_class.cpp"
#include "audio_transriber_class.cpp"

using namespace std;

class QuanLiDichVu{
    private:
        int soluongDV;
        DichVu **ds_DV;
    public:
        void Nhap();
        ~QuanLiDichVu();
        double TinhTongDoanhThu_DV_ImageGenerator();
        void TimMoHinh_LLMChatBot_CoDoChinhXacCaoNhat();
};

//ham nhap
void QuanLiDichVu::Nhap()
{
    cout << "Nhap so luong dich vu: ";
    cin >> soluongDV;

    ds_DV = new DichVu*[soluongDV];
    for(int i = 0; i < soluongDV; i++)
    {
        int loai;
        cout << "1.LLM ChatBot \n 2.Image Generator \n 3.Audio TranScriber \n";
        cout << "Phan loai dich vu: ";
        do
        {
            cin >> loai;
            if(loai == 1)
                ds_DV[i] = new LLM_ChatBot;
            else if(loai == 2)
                ds_DV[i] = new Image_Generator;
            else if(loai == 3)
                ds_DV[i] = new Audio_Transcriber;
            else 
                cout << "Nhap sai, nhap lai: ";
        } while (loai < 1 && loai > 3);
        ds_DV[i]->Nhap();
    }
}

//ham tinh tong doanh thu thu duoc tu dich vu image generator 
double QuanLiDichVu:: TinhTongDoanhThu_DV_ImageGenerator()
{
    cout << "Tong doanh thu thu duoc tu dich vu Image Generator la: ";
    double tongdoanhthu;
    for(int i = 0; i < soluongDV; i++)
    {
        if(ds_DV[i]->PhanLoaiDichVu() == 2)
            tongdoanhthu += ds_DV[i]->TinhDoanhThu();
    }
    return tongdoanhthu;
}

//ham tim dich vu llm chatbot co do chinh xac cao nhat
void QuanLiDichVu:: TimMoHinh_LLMChatBot_CoDoChinhXacCaoNhat()
{
    cout << "Mo hinh dich vu LLM ChatBot co do chinh xac cao nhat la:" << endl;
    int max_pos = -1;
    for(int i = 0; i < soluongDV; i++)
    {
        if(ds_DV[i]->PhanLoaiDichVu() == 1)
            if(max_pos == -1 || ds_DV[i]->getDoChinhXac() > ds_DV[max_pos]->getDoChinhXac())
                max_pos = i;
    }
    ds_DV[max_pos]->Xuat();
}

//ham huy 
QuanLiDichVu::~QuanLiDichVu()
{
    for(int i = 0; i < soluongDV; i++)
        delete ds_DV[i];
    delete[] ds_DV;
}
int main(){
    QuanLiDichVu A;
    A.Nhap();
    cout << A.TinhTongDoanhThu_DV_ImageGenerator() << endl;
    A.TimMoHinh_LLMChatBot_CoDoChinhXacCaoNhat();
    system("pause");
    return 0;
}