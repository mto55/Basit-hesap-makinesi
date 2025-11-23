#include <iostream>
#include <cstdlib>

using namespace std;
 
int x,y,islem;
string isim;
int main(){
    cout << "Basit Hesap Makinesine Hosgeldiniz! " << endl;
    cout << "Isminizi giriniz: " << endl;
    cin >> isim;
    cout << isim <<" Lutfen bir islem sec (1:Toplama, 2:Cikarma, 3:Carpma, 4:Bolme):" << endl;
    cin >> islem;
    cout << isim <<" Lutfen iki sayi gir: ";
    cin >> x >> y;
    switch (islem)
    { 
        case 1:
            cout<< "\nSonuc = " << x+y << endl; 
            break;
        case 2:
            cout<< "\nSonuc = " << x-y << endl; 
            break;
        case 3:
            cout<< "\nSonuc = " << x*y << endl; 
            break;
        case 4:
            if (y != 0){
                cout<< "\nSonuc =" << x/y << endl; 
                cout << "Kalan = " << x%y << endl;
            }
            else {
                cout << "\nHata: Sifira bolme hatasi!" << endl; 
            }
            break;
        default:
            cout << "\nGecersiz islem secimi!" << endl;
    }
    
system("pause");
return 0;

 
}