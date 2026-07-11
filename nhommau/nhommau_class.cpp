#include <iostream>

using namespace std;

class NhomMau{
    private:
        bool rh; //rh+ = true, rh- = false
    public:
        virtual void Nhap()
        {
            cin >> rh;
        }

        virtual int PhanLoai() = 0;
        virtual string getMau() = 0;
        virtual bool CoTheChoNhan(NhomMau mau) = 0;
        virtual bool KiemTraDiTruyen(NhomMau me, NhomMau con) = 0;
        bool getRh()
        {
            return rh;
        }


};

class A : public NhomMau{
    public:
        void Nhap()
        {
            NhomMau::Nhap();
        }

        int PhanLoai()
        {
            return 1;
        }

        string getMau()
        {
            return "A";
        }

        bool CoTheChoNhan(NhomMau mau)
        {
            //co the cho nhan chua xet rh
            if((mau.getMau() == "O" && mau.getRh() == 0)  || (mau.getMau() == "A" && mau.getRh() == 0))
                return true;
            //xet rh+
            else if(this->getRh() == true)
                if((mau.getMau() == "O" && mau.getRh() == 1)  || (mau.getMau() == "A" && mau.getRh() == 1))
                    return true;
            return false;
        }

        bool KiemTraDiTruyen(NhomMau me, NhomMau con)
        {
            if(me.getMau() == "A" || me.getMau() == "O")
                if(con.getMau() == "A" || con.getMau() == "O")
                    return true;
            else if(me.getMau() == "B")
                return true;
            else if(me.getMau() == "AB")
                if(con.getMau() == "A" || con.getMau() == "B" || con.getMau() == "AB")
                    return true;
            else 
                return false;
        }
};

class B : public NhomMau{
    public:
        void Nhap()
        {
            NhomMau::Nhap();
        }

        int PhanLoai()
        {
            return 2;
        }

        string getMau()
        {
            return "B";
        }

        bool CoTheChoNhan(NhomMau mau)
        {
            //co the cho nhan chua xet rh
            if((mau.getMau() == "O" && mau.getRh() == 0)  || (mau.getMau() == "B" && mau.getRh() == 0))
                return true;
            //xet rh+
            else if(this->getRh() == true)
                if((mau.getMau() == "O" && mau.getRh() == 1)  || (mau.getMau() == "B" && mau.getRh() == 1))
                    return true;
            return false;
        }

        bool KiemTraDiTruyen(NhomMau me, NhomMau con)
        {
            if(me.getMau() == "B" || me.getMau() == "O")
                if(con.getMau() == "B" || con.getMau() == "O")
                    return true;
            else if(me.getMau() == "A")
                return true;
            else if(me.getMau() == "AB")
                if(con.getMau() == "A" || con.getMau() == "B" || con.getMau() == "AB")
                    return true;
            else 
                return false;
        }
};

class AB : public NhomMau{
    public:
        void Nhap()
        {
            NhomMau::Nhap();
        }

        int PhanLoai()
        {
            return 3;
        }

        string getMau()
        {
            return "AB";
        }

        bool CoTheChoNhan(NhomMau mau)
        {
            //co the cho nhan chua xet rh
            if(mau.getRh() == 0)
                return true;
            else if(this->getRh() == true && mau.getRh() == true)
                return true;
            return false;
        }

        bool KiemTraDiTruyen(NhomMau me, NhomMau con)
        {
            if(me.getMau() == "A" || me.getMau() == "B" || me.getMau() == "AB")
                if(con.getMau() != "O")
                    return true;
            else if(me.getMau() == "O")
                if(con.getMau() == "A" || con.getMau() == "B")
                    return true;
            else
                return false;
        }
};

class O : public NhomMau{
    public:
        void Nhap()
        {
            NhomMau::Nhap();
        }

        int PhanLoai()
        {
            return 4;
        }

        string getMau()
        {
            return "O";
        }

        bool CoTheChoNhan(NhomMau mau)
        {
            //co the cho nhan chua xet rh
            if(mau.getRh() == 0 && mau.getMau() == "O")
                return true;
            //xet rh+
            else if(this->getRh() == true && mau.getRh() == true && mau.getMau() == "O")
                return true;
            return false;
        }

        bool KiemTraDiTruyen(NhomMau me, NhomMau con)
        {
            if(me.getMau() == "A" )
                if(con.getMau() == "A" || con.getMau() == "O")
                    return true;
            else if(me.getMau() == "B")
                if(con.getMau() == "B" || con.getMau() == "O")
                    return true;
            else if(me.getMau() == "AB")
                if(con.getMau() == "A" || con.getMau() == "B")
                    return true;
            else if(me.getMau() == "O" && con.getMau() == "O")
                return true;
            else
                return false;
        }
};

class QuanLiMau{
    private:
        int soluongmau;
        NhomMau **ds_mau;
    public:
        void Nhap()
        {
            cout << "Nhap so luong mau mau: ";
            cin >> soluongmau;

            ds_mau = new NhomMau*[soluongmau];
            for(int i = 0; i < soluongmau; i++)
            {
                int loaimau;
                cout << "1.A \n 2.B \n 3.AB \n 4.O \n";
                cout << "Phan loai mau: ";
                do
                {
                    cin >> loaimau;
                    if(loaimau == 1)
                        ds_mau[i] = new A;
                    else if(loaimau == 2)
                        ds_mau[i] = new B;
                    else if(loaimau == 3)
                        ds_mau[i] = new AB;
                    else if(loaimau == 4)
                        ds_mau[i] = new O;
                    else 
                        cout << "Nhap sai, nhap lai: ";
                } while (loaimau < 1 && loaimau > 4);
                ds_mau[i]->Nhap();
            }
        }
};

int main(){
    QuanLiMau BVTD;
}