
#include<string>
using namespace std;


struct kitap
{
	int ID;
	string ad;
	string yazar;
	float fiyat;
};


void kitapekle(kitap*& kitaplar, int& boyut);

void kitaplistele(kitap* kitaplar, int boyut);

void kitapara(kitap* kitaplar, int boyut);

void kitapsil(kitap*& kitaplar, int& boyut);

void bellektemizle(kitap*& kitaplar);


















