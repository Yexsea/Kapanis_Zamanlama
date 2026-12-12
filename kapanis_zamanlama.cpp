#include <iostream>
#include <string>
#include <windows.h>
#include <stdlib.h>
#include <cstdlib>
#include <conio.h>
#include <clocale>

using namespace std;

int main(){
	setlocale(LC_ALL, "Turkish");
	SetConsoleOutputCP(65001);
	SetConsoleCP(65001);
	system("title Kapanış Zamanlama");
	string x,c;
	cout<<"Bilgisayarın kaç saniye içinde kapatılmasını istediğini gir (Saniye hesaplama için 'k' tuşuna basın):  ";
	char i;
	i = getch();
	if (i=='k'){
		cout<<"\n\nSaniyeye çevirmek istediğiniz saati ve dakikayı giriniz: "<<endl;
		int g,h,m;
		cout<<"Saat: ";
		cin>>g;
		cout<<"Dakika: ";
		cin>>h;
		cout<<"\n\n";
		m = g*3600+h*60;
		cout<<"Girmeniz gereken saniye değeri "<<m<<"'dir"<<endl<<endl<<"Başa dönmek için bir tuşa basın\n\n";
		bool l = false;
		while(true){
			l = getch;
			if (l==true)
				system("pause");
				system("cls");
				cout<<"Bilgisayarın kaç saniye içinde kapatılmasını istediğini gir: ";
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
	
	cout<<"Bilgisayar "<<saat<<" saat "<<dakika<<" dakika "<<saniye<<" saniye içinde kapatılacaktır"<<endl;
	
	string a;
	cout<<"Kapatma işlemini iptal etmek için 'k'  tuşuna basın"<<endl;
	while (a!="k"){
		
	a = getch();
	
	if (a=="k"){
		system("C:\\Windows\\System32\\shutdown -a");
		cout<<"Kapatma işlemi iptal edildi"<<endl<<endl;
		break;
		}
	}
	system("pause");
	return 0;
}
