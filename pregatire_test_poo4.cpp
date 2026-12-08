////1. Atribute private
////Clasa va avea următoarele atribute :
////-char* denumire – denumirea produsului;
////-int cod – codul produsului;
////-int nrPreturi – numărul de prețuri înregistrate;
////-float* preturi – vector dinamic cu prețurile produsului;
////-float stoc – cantitatea disponibilă în stoc.
//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//#include <cstring>
//using namespace std;
//
//class Produs {
//private:
//	char* denumire;
//	int cod;
//	int nrPreturi;
//	float* preturi;
//	float stoc;
//public:
////4. Constructor implicit
//	Produs() {
//		this->denumire = new char[strlen("Necunoscut") + 1];
//		strcpy(this->denumire, "Necunoscut");
//		this->preturi = NULL;
//		this->cod = 0;
//		this->nrPreturi = 0;
//		this->stoc = 0;
//	}
//////5. Constructor cu parametri
////	Va primi toate atributele clasei.
////
////		Condiții:
////	-Dacă stocul este negativ, se va inițializa cu 0.
////		- Se vor păstra doar prețurile strict pozitive.
////		- Se va aloca dinamic memoria necesară.
//	Produs(const char* denumire, int cod, int nrPreturi, const float* preturi, float stoc) {
//		this->denumire = new char[strlen(denumire) + 1];
//		strcpy(this->denumire, denumire);
//		this->cod = cod;
//		if (nrPreturi >= 0) {
//			this->nrPreturi = nrPreturi;
//		}
//		else {
//			nrPreturi = 0;
//		}
//		if (nrPreturi >= 0) {
//			this->preturi = new float[nrPreturi];
//		}
//		for (int i = 0; i < nrPreturi; i++) {
//			this->preturi[i] = preturi[i];
//		}
//		if (stoc > 0) {
//			this->stoc = stoc;
//		}
//		else {
//			this->stoc = 0;
//		}
//
//	}
////6. Destructor
//	~Produs() {
//		if (this->denumire != NULL) {
//			delete[]this->denumire;
//		}
//		if (this->preturi != NULL) {
//			delete[]this->preturi;
//		}
//	}
////7. Constructor de copiere (operatorul =)
//	Produs(const Produs& P) {
//		this->denumire = new char[strlen(P.denumire) + 1];
//		strcpy(this->denumire, P.denumire);
//		if (P.nrPreturi > 0) {
//			this->preturi = new float[P.nrPreturi];
//			for (int i = 0; i < P.nrPreturi; i++) {
//				this->preturi[i] = P.preturi[i];
//			}
//		}
//		else {
//			this->preturi = NULL;
//		}
//		
//		this->cod = P.cod;
//		this->nrPreturi = P.nrPreturi;
//		this->stoc = P.stoc;
//	}
////8. Suprascrierea operatorului =
//	Produs& operator=(const Produs& P) {
//		if (this != &P) {
//			this->denumire = new char[strlen(P.denumire) + 1];
//			strcpy(this->denumire, P.denumire);
//
//			this->preturi = new float[P.nrPreturi];
//			for (int i = 0; i < P.nrPreturi; i++) {
//				this->preturi[i] = P.preturi[i];
//			}
//			this->cod = P.cod;
//			this->nrPreturi = P.nrPreturi;
//			this->stoc = P.stoc;
//		}
//		return *this;
//	}
//
//	//2. Metode
//	//	Să se implementeze :
//	//-adaugaPret(float pretNou) – adaugă un preț nou în vector, dacă este pozitiv;
//	//-calculeazaPretMediu() – calculează media prețurilor înregistrate.
//	//	Dacă nu există prețuri, returnează 0.
//
//	void adaugaPret(float pretNou) {
//		float* aux;
//		aux = new float[this->nrPreturi + 1];
//		if (pretNou >= 0) {
//			//initializarea vectorului aux cu valorile din preturi
//			for (int i = 0; i < this->nrPreturi; i++) {
//				aux[i] = this->preturi[i];
//				aux[nrPreturi] = preturi[i];
//			}
//			delete[]this->preturi;
//			this->preturi = aux;
//			nrPreturi++;
//		}
//	}
//	float calculeazaPretMediu() {
//		float suma=0;
//		float media;
//		if (this->nrPreturi > 0) {
//			for (int i = 0; i < nrPreturi; i++) {
//				suma += preturi[i];
//			}
//		}
//		else {
//			return 0;
//		}
//		media = suma / nrPreturi;
//		return media;
//	}
//
//	void afisare() {
//		cout << "Denumire: " << this->denumire << endl;
//		cout << "Cod: " << this->cod << endl;
//		cout << "Nr preturi: " << this->nrPreturi << endl;
//		cout << "Preturi: ";
//		for (int i = 0; i < this->nrPreturi; i++) {
//			cout << this->preturi[i] << ", ";
//		}
//		cout << endl;
//		cout << "Stoc: " << this->stoc << endl;
//	}
//};
//int main() {
//	Produs p1; //constructorul fara parametrii
//	float preturi[] = { 15,99,25 };
//	Produs p2("Ciocolata", 0001, 3, preturi, 50); //constructorul cu parametrii
//	p2.afisare(); //afisarea lui p2
//	Produs p3(p2); //copierea
//	Produs p4;
//	p4 = p3; //supraincarcarea
//	p4.afisare();
//	cout << "Media: " << p2.calculeazaPretMediu(); // pretul mediu
//	p2.adaugaPret(25); //adaugarea unui pret
//	return 0;
//}
