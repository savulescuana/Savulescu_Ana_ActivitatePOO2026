//Se cere implementarea unei clase Biblioteca, care gestionează informațiile despre cărțile împrumutate de un cititor.
//1. Definirea clasei
//Clasa Biblioteca va avea următoarele atribute private:
//	-static int numarCititori – contor pentru numărul de cititori;
//	-const int idCititor – identificator unic;
//	-string numeCititor – numele cititorului;
//	-string * cartiImprumutate – vector alocat dinamic cu numele cărților;
//	-int nrCarti – numărul cărților împrumutate.

#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

class Biblioteca {
private:
	static int numarCititori;
	const int idCititor;
	string numeCititor;
	string* cartiImprumutate;
	int nrCarti;
public:
	//2. Constructori și destructor
	//	- Constructor fără parametri;
	//-Constructor cu toți parametrii;
	//-Constructor de copiere;
	//-Destructor
	Biblioteca() :idCititor(numarCititori++) {
		this->numeCititor = "Anonim";
		this->nrCarti = 0;
		this->cartiImprumutate = NULL;
	}
	Biblioteca(string numeCititor, const string* cartiImprumutate, int nrCarti) : idCititor(numarCititori++) {
		this->numeCititor = numeCititor;
		if (nrCarti > 0) {
			this->nrCarti = nrCarti;
		}
		else {
			this->nrCarti = 0;
		}
		if (nrCarti > 0) {
			this->cartiImprumutate = new string[nrCarti];
		}
		else {
			this->cartiImprumutate = NULL;
		}
		for (int i = 0; i < nrCarti; i++) {
			this->cartiImprumutate[i] = cartiImprumutate[i];
		}
	}
	//destructor
	~Biblioteca();
	//constructor de copiere:
	Biblioteca(const Biblioteca& b) :idCititor(numarCititori++) {
		this->numeCititor = b.numeCititor;
		if (b.nrCarti > 0) {
			this->nrCarti = b.nrCarti;
		}
		else {
			this->nrCarti = 0;
		}
		if (nrCarti > 0) {
			this->cartiImprumutate = new string[b.nrCarti];
		}
		else {
			this->cartiImprumutate = NULL;
		}
		for (int i = 0; i < b.nrCarti; i++) {
			this->cartiImprumutate[i] = b.cartiImprumutate[i];
		}
	}
	//supraincarcare =
	Biblioteca& operator=(const Biblioteca& b) {
		if (this != &b) {
			delete[]this->cartiImprumutate;
			this->numeCititor = b.numeCititor;
			if (b.nrCarti > 0) {
				this->nrCarti = b.nrCarti;
			}
			else {
				this->nrCarti = 0;
			}
			if (nrCarti > 0) {
				this->cartiImprumutate = new string[b.nrCarti];
			}
			else {
				this->cartiImprumutate = NULL;
			}
			for (int i = 0; i < b.nrCarti; i++) {
				this->cartiImprumutate[i] = b.cartiImprumutate[i];
			}
		}
		return *this;
	}
	//supraincarcare []
	string operator[](int pozitie);
	//supraincarcare <<
	friend ostream& operator<<(ostream& out, const Biblioteca& b);
	//supraincarcare int:
	explicit operator int();

	//afisare:
	void afisare() {
		cout << "Nume cititor" << this->numeCititor << endl;
		cout << "Nr carti: " << this->nrCarti << endl;
		cout << "Carti impreumutate: ";
		for (int i = 0; i < nrCarti; i++) {
			cout << this->cartiImprumutate[i] << ", ";
		}
		cout << endl;
	}
//adaugaCarte(string carte)
	void adaugareCarte(string carteNoua) {
		string* aux = new string[this->nrCarti + 1];
		for (int i = 0; i < this->nrCarti; i++) {
			aux[i] = this->cartiImprumutate[i];
		}
		aux[this->nrCarti] = carteNoua;
		delete[]this->cartiImprumutate;
		this->cartiImprumutate = aux;
		nrCarti++;
	}
	//stergeCarte(string carte) daca nu exista in carti imprumutate
	//void stergeCarte(string carte) {
	//	for (int i = 0; i < nrCarti; i++) {
	//		if (this->cartiImprumutate[i] != carte) {
	//			delete[]carte;
	//		}
	//	}
	//}

	//numara carti
	int numaraCarti() {
		return this->nrCarti;
	}
};

int Biblioteca::numarCititori = 100;
//destructor
Biblioteca::~Biblioteca() {
	delete[]this->cartiImprumutate;
}
//supraincarcare []
string Biblioteca::operator[](int pozitie) {
	if (pozitie >= 0 && pozitie < this->nrCarti) {
		return this->cartiImprumutate[pozitie];
	}
	else {
		return "Pozitie invalida";
	}
}
//supraincarcare <<
ostream& operator<<(ostream& out, const Biblioteca& b) {
	out << "Nume cititor: " << b.numeCititor << endl;
	out << "Nr carti: " << b.nrCarti << endl;
	out << "Carti imprumutate: ";
	for (int i = 0; i < b.nrCarti; i++) {
		out << b.cartiImprumutate[i] << ", ";
	}
	return out;

}
//supraincarcare int??
Biblioteca::operator int() {
	return this->nrCarti;
}
int main() {
	Biblioteca b1; //fara par
	string carti[] = { "Alba ca zapada", "Micul print" };
	Biblioteca b2("Maria", carti, 2); //cu par
	Biblioteca b3(b2); //consturctor de copiere;
	Biblioteca b4;
	b4 = b3; //supraincarcare =
	cout << "Prima carte impumutata din b2: " << b2[0] << endl;//supraincarcare []
	cout << "Pozitie invalita b2: " << b2[5] << endl; //supraincarcrare <<
	int nrCarti = (int)b2; //supraincarcare int
	b2.afisare();
	b1.afisare();
	b3.afisare();
	b4.afisare();
	b2.adaugareCarte("Cei trei purcelusi");
	//b2.stergeCarte("Alba ca zapada");
	b2.numaraCarti();
	return 0;
}