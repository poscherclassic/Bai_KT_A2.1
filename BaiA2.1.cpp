#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;
int main(){
    string mssv;
    int S, H, K;
    bool hopLe;

    do{
        hopLe = true;
        cout<<"Nhap MSSV: ";
        getline(cin, mssv);
        if (mssv.length() < 3) hopLe = false;
        for (int i = 0; i < (int)mssv.length(); i++) {
            if (mssv[i] < '0' || mssv[i] > '9')
            hopLe = false;
if (!hopLe)
cout<<"MSSV khong hop le"<< endl;
        }while (!hopLe);
        int n = (int)mssv.length();
S = (mssv[n-3]-'0')*100
  + (mssv[n-2]-'0')*10
  + (mssv[n-1]-'0');

H = 30 + S % 31;
K = 3 + S % 4;

cout << "S = " << S << endl;
cout << "H = " << H << endl;
cout << "K = " << K << endl;
    return 0;
}