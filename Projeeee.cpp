#include<iostream>
#include<string>
#include"Library.h"
using namespace std;



int main()
{
	
	kitap *kitaplar=nullptr;
	int boyut = 0;
	int zort = 0;
	int secilen;

	do {
		cout << "Lutfen Asagida ki Menuye Gore Bir Secim Yapiniz: " << endl << endl;

		cout << "1 -> Kitap Ekle" << endl;
		cout << "2 -> Kitap Sil" << endl;
		cout << "3 -> Kitap Listele" << endl;
		cout << "4 -> Kitap Ara" << endl;
		cout << "5 -> Cikis" << endl;

		cin >> secilen;
		cin.ignore();

		if (secilen < 6 && secilen>0)
		{
			if (secilen == 1)
			{
				kitapekle(kitaplar, boyut);
			}

			else if (secilen == 2)
			{
				kitapsil(kitaplar, boyut);
			}

			else if (secilen == 3)
			{
				kitaplistele(kitaplar, boyut);
			}

			else if (secilen == 4)
			{
				kitapara(kitaplar, boyut);
			}

			else if (secilen == 5)
			{
				bellektemizle(kitaplar);
				break;
			}

		}


		else
		{
			cout << "Hatali Sayi Girdiniz...";
		}
	} while (true);

}