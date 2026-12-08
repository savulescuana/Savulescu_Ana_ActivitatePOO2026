////copiere profunda se refera la operatorul =
//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//#include <cstring>
//using namespace std;
//
////definirea clasei ContBancar cu atributele private!
//class ContBancar {
//private:
//	static int numarConturi; //contor
//	const int idCont;
//	string titularCont;
//	double* istoricTranzactii;
//	int nrTranzactii;
//
//	//constructorul fara parametri:
//public:
//	ContBancar() :idCont(numarConturi++) {
//		this->titularCont = "Anonim";
//		this->nrTranzactii = 0;
//		this->istoricTranzactii = NULL;
//	}
//
//	//constructor cu parametri:
//	ContBancar(string titularCont, const double* istoricTranzactii, int nrTranzactii) :idCont(numarConturi++) {
//		this->titularCont = titularCont;
//
//		if (nrTranzactii > 0) {
//			this->nrTranzactii = nrTranzactii;
//			this->istoricTranzactii = new double[nrTranzactii];
//
//			for (int i = 0; i < nrTranzactii; i++) {
//				this->istoricTranzactii[i] = istoricTranzactii[i];
//			}
//		}
//		else {
//			this->nrTranzactii = 0;
//			this->istoricTranzactii = NULL;
//		}
//	}
//
//	//declarare destructor:
//	~ContBancar();
//
//	//operatorul = (copiere)
//	ContBancar(const ContBancar& C) : idCont(numarConturi++) {
//		this->titularCont = C.titularCont;
//		this->nrTranzactii = C.nrTranzactii;
//
//		if (this->nrTranzactii > 0) {
//			this->istoricTranzactii = new double[C.nrTranzactii];
//
//			for (int i = 0; i < C.nrTranzactii; i++) {
//				this->istoricTranzactii[i] = C.istoricTranzactii[i];
//			}
//		}
//		else {
//			this->nrTranzactii = 0;
//			this->istoricTranzactii = NULL;
//		}
//	}
//
//	//supraincarcarea lui =
//	ContBancar& operator=(const ContBancar& C) { //atentie!! nu are id si nr conturi
//		if (this != &C) {
//			delete[]this->istoricTranzactii;
//			this->titularCont = C.titularCont;
//			this->nrTranzactii = C.nrTranzactii;
//
//			if (this->nrTranzactii > 0) {
//				this->istoricTranzactii = new double[C.nrTranzactii];
//
//				for (int i = 0; i < C.nrTranzactii; i++) {
//					this->istoricTranzactii[i] = C.istoricTranzactii[i];
//				}
//			}
//			else {
//				this->nrTranzactii = 0;
//				this->istoricTranzactii = NULL;
//			}
//		}
//		return *this;
//	}
//
//	//supraincarcarea [] - declara un operator care permite accesarea unui element din vectorul istoricTranzactii
//	double operator[](int pozitie);
//	//!!!!!!!!!! se face in afara clasei
//
//	//supraincarcarea << - declasa un operator care iti permite sa afisezi direct un obiect cu cout
//	friend ostream& operator<<(ostream& out, const ContBancar& C);
//	//!!!!!!!!!! se face in afara clasei
//
//	void afisare() {
//		cout << "Titular cont: " << this->titularCont << endl;
//		cout << "Numar tranzactii: " << this->nrTranzactii << endl;
//		cout << "Tranzactii: ";
//
//		for (int i = 0; i < nrTranzactii; i++) {
//			cout << this->istoricTranzactii[i] << ", ";
//		}
//		cout << endl;
//	}
//};
//
//int ContBancar::numarConturi = 100;
//
////destructor initializat:
//ContBancar::~ContBancar() {
//	delete[]this->istoricTranzactii;
//}
//
////supraincarcarea []
//double ContBancar::operator[](int pozitie) {
//	if (pozitie >= 0 && pozitie < this->nrTranzactii) {
//		return this->istoricTranzactii[pozitie];
//	}
//	else {
//		return -1;
//	}
//}
//
////supraincarcarea <<
//ostream& operator<<(ostream& out, const ContBancar& C) {
//	out << "Id cont:" << C.idCont << endl;
//	out << "Titular: " << C.titularCont << endl;
//	out << "Numar tranzactii: " << C.nrTranzactii << endl;
//
//	out << "Istoric tranzactii: ";
//
//	for (int i = 0; i < C.nrTranzactii; i++) {
//		out << C.istoricTranzactii[i] << " ";
//	}
//	return out;
//}
//
//int main() {
//	ContBancar c1;
//
//	double tranzactii[] = { 5000,6000.5,700 };
//
//	ContBancar c2("Mihai", tranzactii, 3);
//	ContBancar c3(c2); //copiere
//	ContBancar c4;
//
//	c4 = c3; //supraincarcarea =
//
//	c1.afisare();
//	c2.afisare();
//	c3.afisare();
//	c4.afisare();
//
//	cout << c2;
//
//	cout << "Prima tranzactie din c2: " << c2[0] << endl; //testarea operatorului []
//	cout << "Index invalid: " << c2[5] << endl;
//
//	return 0;
//}