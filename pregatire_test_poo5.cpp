//////Să se implementeze clasa Student, care conține următoarele atribute :
//////-nume – șir de caractere, reprezentând numele studentului;
//////-anStudiu – număr întreg, reprezentând anul de studiu;
//////-nrNote – număr întreg, reprezentând numărul de note ale studentului;
//////-note – vector alocat dinamic de valori întregi, reprezentând notele studentului;
//////-bursa – număr real, reprezentând valoarea bursei studentului.
//////Restricții:
//////-Notele trebuie să fie cuprinse între 1 și 10.
//////- Numărul de note trebuie să fie pozitiv sau zero.
//////- Bursa nu poate fi negativă.
////
////1. Definirea clasei(1p)
////
////Definiți clasa Student, cu cele 5 atribute menționate.
////Toate atributele trebuie declarate în zona private.
//
//#define _CRT_SECURE_NO_WARNINGS
//#include <iostream>
//#include <cstring>
//using namespace std;
//
//class Student {
//private:
//	char* nume;
//	int anStudiu;
//	int nrNote;
//	int* note;
//	float bursa;
//
//	//Implementați două metode :
//	//-adaugaNota() – primește o notă ca parametru și o adaugă în vector dacă respectă restricțiile;
//	//-calculeazaMedia() – returnează media aritmetică a notelor studentului.Dacă studentul nu are note, returnează 0.
//public:
//
////4. Constructor implicit(1p)
//	
//	Student() {
//		this->nume = new char[strlen("Necunoscut")+1];
//		strcpy(this->nume, "Necunoscut");
//		this->anStudiu = 1;
//		this->nrNote = 0;
//		
//		this->note = NULL;
//		this->bursa = 0;
//	}
////5. Constructor cu toți parametrii (1p)
//	Student(const char* nume, int anStudiu, int nrNote, const int* note, float bursa) {
//		this->nume = new char[strlen(nume) + 1];
//		strcpy(this->nume, nume);
//
//		this->anStudiu = anStudiu;
//		if (nrNote >= 0) {
//			this->nrNote = nrNote;
//		}
//		this->nrNote = 0;
//		this->note = new int[nrNote];
//		
//		for (int i = 0; i < nrNote; i++) {
//			if (note[i] <= 10 && note[i] >= 1) {
//				this->note[i] = note[i];
//				nrNote++;
//			}
//			
//		}
//		this->bursa = 0;
//		if (bursa >= 0) {
//			this->bursa = bursa;
//		}
//
//
//		
//	}
////6. Destructor (1p)
//	~Student() {
//		if (this->nume != NULL) {
//			delete[]this->nume;
//		}
//		if (this->note != NULL) {
//			delete[]this->note;
//		}
//	}
//	//-adaugaNota() – primește o notă ca parametru și o adaugă în vector dacă respectă restricțiile;
//	void adaugaNota(int notaNoua) {
//		
//		int* catalogNou;
//		if (notaNoua >= 1 && notaNoua <= 10) {
//			catalogNou = new int[this->nrNote + 1];
//			for (int i = 0; i < this->nrNote; i++) {
//				catalogNou[i] = this->note[i];
//			}
//			catalogNou[this->nrNote] = notaNoua;
//			delete[]this->note;
//			this->note = catalogNou;
//			this->nrNote++;
//		}
//		
//	}
//	float calculeazaMedia() {
//		float media;
//		float suma=0;
//		if (nrNote == 0) {
//			return 0;
//		}
//		else {
//			for (int i = 0; i < nrNote; i++) {
//				suma =suma+ note[i];
//			}
//			media = suma / nrNote;
//			return media;
//		}
//	}
//	void afisare() {
//		cout << "Nume student: " << this->nume << endl;
//		cout << "An studiu: " << this->anStudiu << endl;
//		cout << "Numar note: " << this->nrNote;
//		cout << "Notele studentului: ";
//		for (int i = 0; i < nrNote; i++) {
//			cout << this->note[i] << ", ";
//		}
//		cout << endl;
//		cout << "Bursa: " << this->bursa << endl;
//	}
////7. Constructor de copiere (1p)
//	Student(const Student& S) {
//		this->nume = new char[strlen(S.nume) + 1];
//		strcpy(this->nume, S.nume);
//
//		this->anStudiu = S.anStudiu;
//		this->nrNote = S.nrNote;
//
//		if (S.nrNote > 0) {
//			this->note = new int[S.nrNote];
//
//			for (int i = 0; i < S.nrNote; i++) {
//				this->note[i] = S.note[i];
//			}
//		}
//		else {
//			this->note = NULL;
//		}
//
//		this->bursa = S.bursa;
//	}
//
////????????????????? SUPRASCRIERE
//	Student& operator=(const Student& S) {
//		if (this != &S) {
//			this->anStudiu = S.anStudiu;
//			this->nrNote = S.nrNote;
//			this->bursa = S.bursa;
//
//			if (this->nume != NULL) {
//				delete[]this->nume;
//			}
//			this->nume = new char[strlen(S.nume) + 1];
//			strcpy(this->nume, S.nume);
//
//			if (this->note != NULL) {
//				delete[]this->note;
//			}
//
//			if (S.nrNote > 0) {
//				this->note = new int[S.nrNote];
//
//				for (int i = 0; i < S.nrNote; i++) {
//					this->note[i] = S.note[i];
//				}
//			}
//			else {
//				this->note = NULL;
//			}
//		}
//		return *this; //returneaza obiectul curent
//	}
//};
//int main() {
//	int note[] = {7,10,9};
//	Student s1 = { "Maria", 2, 3, note, 500 };
//	Student s2(s1);
//	s1.afisare();
//	s1.adaugaNota(8);
//	cout<<"Media este: "<<s1.calculeazaMedia()<<endl;
//	Student s2(s1);
//	s2.afisare();
//	Student s3;
//	s3 = s1; //apelam operatorul =
//	s3.afisare();
//
//	
//	return 0;
//}