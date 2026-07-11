#include <iostream>

using namespace std;

class Ve{
    private:
        int isotrochoi;
        int ivevaocong = 70;
        int iphitrochoi = 20;
    public:
        //ham nhap so tro choi cua 1 ve
        void Nhap()
        {
            cin >> isotrochoi;
        }

        //ham tinh tong tien cua mot ve
        int TinhTien()
        {
            return 70 + 20 * isotrochoi;
        }
};