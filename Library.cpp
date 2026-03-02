#include<iostream>
#include<string>
#include"Library.h"
using namespace std;


void kitapekle(kitap*& kitaplar, int& boyut)
{
	kitap yenikitap;
	cout << "Yeni Kitabin ID sini Giriniz: ";
	cin >> yenikitap.ID;
	cin.ignore();
	cout << "Yeni Kitabin Adini Giriniz: ";
	getline(cin, yenikitap.ad);
	cout << "Yeni Kitabin Yazarini Giriniz: ";
	getline(cin, yenikitap.yazar);
	cout << "Yeni Kitabin Fiyatini Giriniz: ";
	cin >> yenikitap.fiyat;
	cin.ignore();

	kitap *gecici = new kitap[boyut + 1];

	for (int i = 0; i < boyut; i++)
	{
		gecici[i] = kitaplar[i];
	}

	gecici[boyut] = yenikitap;

	delete[] kitaplar;
	kitaplar = gecici;
	boyut++;
}

void kitaplistele(kitap* kitaplar, int boyut)
{

	if (boyut <= 0)
	{
		cout << "Hic Kitap Bulunmamaktadir.";
		return;
	}

	for (int i = 0; i < boyut; i++)
	{
		cout << "Kitap ID: " << kitaplar[i].ID << endl;
		cout << "Kitap Ad: " << kitaplar[i].ad << endl;
		cout << "Yazar Ad: " << kitaplar[i].yazar << endl;
		cout << "Fiyat: " << kitaplar[i].fiyat << endl << endl;

	}


}

void kitapara(kitap* kitaplar, int boyut)
{
	if (boyut <=0)
	{
		cout << "Kutuphane de Hic Kitap Yok\n";
	}

	bool bulundumu = false;
	int secim;

	cout << "Arama Turu ID ile arama icin 1 Yazar ile arama icin 2 ye basiniz.";
	cin >> secim;
	cin.ignore();

	if (secim != 1 && secim != 2)
	{
		while (secim != 1 && secim != 2)
		{
			cout << "Lutfen 1 Veya 2 Giriniz." << endl;
			cin >> secim;
			cin.ignore();
		}
	}

	
	if (secim == 1)
	{
		int arananID;
		cout << "Aranan Kitap ID Sini Giriniz: ";
		cin >> arananID;
		cin.ignore();
		int i;

		for (i = 0; i < boyut; i++)
		{
			if (arananID == kitaplar[i].ID)
			{
				cout << "Kitap ID: " << kitaplar[i].ID << endl;
				cout << "Kitap Ad: " << kitaplar[i].ad << endl;
				cout << "Yazar Ad: " << kitaplar[i].yazar << endl;
				cout << "Fiyat: " << kitaplar[i].fiyat << endl;
				break;
			}

		}
		
		if (i == boyut)
		{
			cout << "Aradiginiz ID ye Sahip Bir Kitap Bulunamamistir.";
		}
	

	}

	else if (secim == 2)
	{
		int i;
		string arananYazar;
		getline(cin, arananYazar);

		for (i = 0; i < boyut; i++)
		{
			if (arananYazar == kitaplar[i].yazar)
			{
				cout << arananYazar << " Isimli Yazara Ait Eser(ler): " << endl;
				cout << "Kitap ID: " << kitaplar[i].ID << endl;
				cout << "Kitap Ad: " << kitaplar[i].ad << endl;
				cout << "Yazar Ad: " << kitaplar[i].yazar << endl;
				cout << "Fiyat: " << kitaplar[i].fiyat << endl;
			}

		}

		if (i == boyut)
		{
			cout << "Aradiginiz Yazara Ait Bir Kitap Bulunamamistir.";
		}
	}


}


void kitapsil(kitap*& kitaplar, int& boyut)
{
	int silinecekID;
	int i;
	int boyut2;
	int index;;
	kitap* gecici;
	boyut2 = boyut - 1;

	cout << "Silinecek Olan Kitabin ID sini Giriniz: ";
	cin >> silinecekID;


	for (i = 0; i < boyut; i++)
	{
	

		if (silinecekID == kitaplar[i].ID)
		{
			index = i;
			break;

		}

	}

	if (i == boyut)
	{
		cout << "Girdiginiz ID de Bir Kitap Bulunamadi.";
	}


	else
	{
		gecici = new kitap[boyut - 1];


		for (i = 0; i < index; i++)
		{
			gecici[i] = kitaplar[i];
		
		}

		for (i=index; i < boyut2; i++)
		{
			kitaplar[i] = kitaplar[i + 1];
			gecici[i] = kitaplar[i];
		}


		delete[] kitaplar;
		kitaplar = gecici;
		boyut--;

	}


}


void bellektemizle(kitap*& kitaplar)

{
	delete[] kitaplar;
	kitaplar = nullptr;
}