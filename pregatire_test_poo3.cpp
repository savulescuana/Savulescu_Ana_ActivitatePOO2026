////PARTEA I – Clasa Comanda
////1. Atribute private
////Clasa va conține :
////-char* denumireProdus – denumirea produsului;
////-float pret – prețul produsului;
////-int cantitate – cantitatea comandată;
////-bool livrata – dacă produsul a fost livrat;
////-int nrProduse – numărul produselor din comandă;
////-string * produse – vector dinamic cu denumirile produselor;
////-const int idComanda – identificator unic al comenzii;
////-static int contor – contor pentru generarea identificatorilor.
//
//#define _CRT_SECURE_NO_WARNINGS_
//#include <iostream>
//#include <cstring>
//using namespace std;
//
////PARTEA I – Clasa Comanda
//class Comanda {
//private:
//	char* denumireProdus;
//	float pret;
//	int cantitate;
//	bool livrata;
//	int nrProduse;
//	string* produse;
//	const int idComanda;
//	static int contor;
//
////a) Constructor implicit:
//public:
//
//	friend class Client; //am scris cu friend ca sa poata accesa direct datele din clasa comanda!
//	Comanda() : idComanda(contor++) { //idComanda este unic si NU se poate modifica
//									 // contor numara cate obiecte au fost create si genereaza idComanda
//		this->denumireProdus = new char[strlen("Necunoscut") + 1];
//		strcpy(this->denumireProdus, "Necunoscut");
//		this->pret = 0;
//		this->cantitate = 1;
//		this->livrata = false;
//		this->nrProduse = 0;
//		this->produse = NULL;
//	}
////b) Constructor cu parametri:
//
//	//primește denumirea produsului, prețul, cantitatea, starea livrării, numărul de produse și vectorul de produse;
//	//dacă prețul este negativ, se inițializează cu 0;
//	//dacă numărul de produse este negativ, se inițializează cu 0;
//	//se realizează copierea vectorului dinamic.
//	Comanda(const char* denumireProdus, float pret, int cantitate, bool livrata, int nrProduse, const string* produse) : idComanda(contor++) {
//		this->denumireProdus = new char[strlen(denumireProdus) + 1];
//		strcpy(this->denumireProdus, denumireProdus);
//		if (pret < 0) {
//			this->pret = 0;
//		}
//		else {
//			this->pret = pret;
//		}
//		this->cantitate = cantitate;
//		this->livrata = livrata;
//		if (nrProduse < 0) {
//			this->nrProduse = 0;
//		}
//		else {
//			this->nrProduse = nrProduse;
//		}
//		if (this->nrProduse > 0) {
//			this->produse = new string[this->nrProduse];
//		}
//		
//		if (nrProduse ==0) {
//			this->produse = NULL;
//		}
//		else {
//			for (int i = 0; i < nrProduse; i++) {
//				this->produse[i] = produse[i];
//			}
//		}
//		
//	}
////c) Constructor de copiere:
//	Comanda(const Comanda& C):idComanda(contor++){
//		this->denumireProdus = new char[strlen(C.denumireProdus) + 1];
//		strcpy(this->denumireProdus, C.denumireProdus);
//		if (C.pret < 0) {
//			this->pret = 0;
//		}
//		else {
//			this->pret = C.pret;
//		}
//		this->cantitate = C.cantitate;
//		this->livrata = C.livrata;
//		if (C.nrProduse < 0) {
//			this->nrProduse = 0;
//		}
//		else {
//			this->nrProduse = C.nrProduse;
//		}
//		this->produse = new string[this->nrProduse];
//		if (C.nrProduse == 0) {
//			this->produse = NULL;
//		}
//		else {
//			for (int i = 0; i < C.nrProduse; i++) {
//				this->produse[i] = C.produse[i];
//			}
//		}
//
//	}
//	~Comanda(); //destructor declarat!
//	//3. Suprascrierea operatorului =
//	Comanda& operator=(const Comanda& C) { //!!!!nu are id:(contor+++) 
//
//		if (this != &C) { //cop nu are asta
//			delete[]this->denumireProdus; //cop nu are asta
//			delete[]this->produse;//cop nu are asta
//			this->denumireProdus = new char[strlen(C.denumireProdus) + 1];
//			strcpy(this->denumireProdus, C.denumireProdus);
//			this->pret = C.pret;
//			this->cantitate = C.cantitate;
//			this->livrata = C.livrata;
//			this->nrProduse = C.nrProduse;
//			this->produse = new string[this->nrProduse];
//			
//			if (C.nrProduse == 0) {
//				this->produse = NULL;
//			}
//			else {
//				for (int i = 0; i < C.nrProduse; i++) {
//					this->produse[i] = C.produse[i];
//				}
//			}
//
//		}
//		return *this; //cop nu are asta
//	}
//	//4. Getteri și setteri
//	float getPret() {
//		return this->pret;
//	}
//	int getCantitate() {
//		return this->cantitate;
//	}
//	bool getLivrata() {
//		return this->livrata;
//	}
//	string getDenumire() {
//		return this->denumireProdus;
//	}
//	void setLivrata(bool livrata) {
//		this->livrata = livrata;
//	}
//	void setPret(float pret) {
//		this->pret = pret;
//	}
////adaugaProdus(string produsNou)
//	void adaugaProdus(string produsNou) {
//		string* aux;
//		aux = new string[this->nrProduse + 1];
//		//punem in aux tot ce era in produse pana acum
//		for (int i = 0; i < this->nrProduse; i++) {
//			aux[i] = this->produse[i];
//			
//		}
//		//punem produsul adaugat in aux
//		aux[this->nrProduse] = produsNou;
//		//produse devine aux
//		delete[]this->produse;
//		this->produse = aux;
//		this->nrProduse++;
//	}
////calculeazaValoare() – returnează valoarea totală a comenzii (preț × cantitate);
//	float calculeazaValoare() {
//		float calculeaza=this->pret*this->cantitate;
//		return calculeaza;
//		
//	}
////afisarea
//	void afisare() {
//		cout << "Denumire produs: " << this->denumireProdus << endl;
//		cout << "Pret: " << this->pret << endl;
//		cout << "Cantitate: " << this->cantitate << endl;
//		cout << "Livrata (DA/NU): " << this->livrata << endl;
//		cout << "Nr produse: " << this ->nrProduse << endl;
//		cout << "Produse: ";
//		for (int i = 0; i < nrProduse; i++) {
//			cout << this->produse[i] << ", ";
//		}cout << endl;
//	}
//
//	//PARTEA II
//
//	//1.OPERATORUL + !!!!!!!
//	Comanda operator+(const Comanda& c);
//	
//	//2.OPERATORUL [] !!!!!!! //afiseaza primul produs din vector!
//	string& operator[](int pozitie);
//	
//	//3.OPERATORUL FLOAT
//	operator float(); //permite transformarea unui obiect Comanda intr un nr float
//	
//	//4.OPERATORUL DE CAST INT
//	explicit operator int(); // permite transformarea unei comenzi intr-un nr intreg
//	//int cantitate = (int)c1; -> in main()
//
//	//5.OPERATORUL ()
//	float operator()(); //returneaza valoarea totala a comenzii
//	 //OPERAtORUL ==
//	bool operator==(const Comanda& C); //verifica daca 2 comenzi au aceeasi denumire si cantitate
//	
//	//6.Operatorul -=
//	Comanda& operator-=(const Comanda& C); //cantitatea nu poate deveni negativa
//
//	//7.OPERATORUL DE CONVERSIE FLOAT:
//	operator float();
//
//	//8.OPERATORUL () cu TVA:
//	float operator()(float TVA);
//	
//	//9.OPERATORUL () CU DISCOUNT:
//	float operator()(int discount);
//};
//int Comanda::contor = 100;
////desctuctor implementat!!!!!!!!
//Comanda::~Comanda() {
//	
//	delete[]this->denumireProdus;
//	delete[]this->produse;
//}
//
//
////PARTEA III – Clasa Client
////13. Atribute private
////- string nume;
////-Comanda comanda.
//class Client {
//private:
//	string nume;
//	Comanda comanda;
//public:
////construct implicit:
//	Client() {
//		this->nume = "Andrei";
//	}
////cu param:
//	Client(string nume, Comanda comanda) {
//		this->nume = nume;
//		this->comanda = comanda;
//	}
////getteri si setteri
//	string getNume() {
//		return this->nume;
//	}
//	Comanda getComanda() {
//		return this->comanda;
//	}
//	void setNume(string nume) {
//		this->nume = nume;
//	}
//	
////metode:
//	float calculeazaValoareComanda() {
//		float valoare=this->comanda.getPret()*this->comanda.getCantitate();
//		return valoare;
//	}
//	string getDenumire() {
//		return this->comanda.denumireProdus;
//	}
//	void afisare() { //nume+denumire produs
//		cout << "Nume" << this->nume << endl;
//		cout << "Denumire produs" << this->comanda.getDenumire() << endl;
//	}
//	
//	
//
//};
//int main() {
//	
//	Comanda c1; //constructorul implicit
//	string produse[] = { "milka", "lindt" };
//	Comanda c2("Ciocolata", 10, 2, true, 2, produse); //constructorul cu parametrii
//	Comanda c3(c2); //copiere
//	Comanda c4;
//	c4 = c3; //suprascriere
//	c2.adaugaProdus("banana");
//	cout<<"Valoarea: "<<c2.calculeazaValoare()<<endl;
//	c2.afisare();
//	Client client1;
//	Client client2("Matei", c2);
//	client2.afisare();
//	client2.calculeazaValoareComanda();
//	int cantitate = (int)c1; //operatorul int 
//	c1(); //operatorul ()
//	return 0;
//}