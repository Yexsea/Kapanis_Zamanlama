#include <iostream>
#include <windows.h>
#include <stdlib.h>
#include <cstdlib>
#include <conio.h>

using namespace std;

int main(){
	setlocale(LC_ALL, "Turkish");
	system("title Kapanýþ Zamanlama");
	string x,c;
	cout<<"Bilgisayarýn kaç saniye içinde kapatýlmasýný istediðini gir (Saniye hesaplama için 'k' tuþuna basýn):  ";
	char i;
	i = getch();
	if (i=='k'){
		cout<<"\n\nSaniyeye çevirmek istediðiniz saati ve dakikayý giriniz: "<<endl;
		int g,h,m;
		cout<<"Saat: ";
		cin>>g;
		cout<<"Dakika: ";
		cin>>h;
		cout<<"\n\n";
		m = g*3600+h*60;
		cout<<"Girmeniz gereken saniye deðeri "<<m<<"'dir"<<endl<<endl<<"Baþa dönmek için bir tuþa basýn\n\n";
		bool l = false;
		while(true){
			l = getch;
			if (l==true)
				system("pause");
				system("cls");
				cout<<"Bilgisayarýn kaç saniye içinde kapatýlmasýný istediðini gir: ";
				break;		
		}

		}
	cin>>x;
	cout<<endl<<endl;
	string komut = "C:\\Windows\\System32\\shutdown -s -t ";
	c = komut + x;
	
	system(c.c_str());
	
	int sure = atoi(x.c_str());
	int saniye = sure%60;
	int dakika = (sure-saniye)/60;
	int saat = (dakika-dakika%60)/60;
	dakika = dakika - (saat*60);
	
	cout<<"Bilgisayar "<<saat<<" saat "<<dakika<<" dakika "<<saniye<<" saniye içinde kapatýlacaktýr"<<endl;
	
	string a;
	cout<<"Kapatma iþlemini iptal etmek için 'k'  tuþuna basýn"<<endl;
	while (a!="k"){
		
	a = getch();
	
	if (a=="k"){
		system("C:\\Windows\\System32\\shutdown -a");
		cout<<"Kapatma iþlemi iptal edildi"<<endl<<endl;
		break;
		}
	}
	system("pause");
	return 0;
}
