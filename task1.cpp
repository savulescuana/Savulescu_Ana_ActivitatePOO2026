#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
using namespace std;

class Persoana {
private:
    char* nume;
    int varsta;
    string facultate;
    int anStudiu;
    int nivelEnergie;
    string stareEmotionala;
    string materiePreferata;
    const int id;
    static int contor;

public:

#pragma region Constructori

    //Constructor implicit:
    Persoana() : id(contor++) {
        this->nume = new char[strlen("Ana") + 1];
        strcpy(this->nume, "Ana");
        this->varsta = 19;
        this->facultate = "ASE - Cibernetica Economica";
        this->anStudiu = 2;
        this->nivelEnergie = 100;
        this->stareEmotionala = "Fericita";
        this->materiePreferata = "Analiza matematica";
    }

    //Constructor cu parametri:
    Persoana(const char* nume, int varsta, string facultate, int anStudiu, int nivelEnergie, string stareEmotionala, string materiePreferata) : id(contor++) {
        this->nume = new char[strlen(nume) + 1];
        strcpy(this->nume, nume);

        this->varsta = varsta;
        this->facultate = facultate;
        this->anStudiu = anStudiu;
        this->nivelEnergie = nivelEnergie;
        this->stareEmotionala = stareEmotionala;
        this->materiePreferata = materiePreferata;
    }

    //Constructor de copiere:
    Persoana(const Persoana& p) : id(contor++) {
        this->nume = new char[strlen(p.nume) + 1];
        strcpy(this->nume, p.nume);

        this->varsta = p.varsta;
        this->facultate = p.facultate;
        this->anStudiu = p.anStudiu;
        this->nivelEnergie = p.nivelEnergie;
        this->stareEmotionala = p.stareEmotionala;
        this->materiePreferata = p.materiePreferata;
    }

    //Destructor:
    ~Persoana();

    //Operator de atribuire:
    Persoana& operator=(const Persoana& P1) {
        if (this != &P1) {

            if (this->nume != NULL)
                delete[] this->nume;

            this->nume = new char[strlen(P1.nume) + 1];
            strcpy(this->nume, P1.nume);

            this->varsta = P1.varsta;
            this->facultate = P1.facultate;
            this->anStudiu = P1.anStudiu;
            this->nivelEnergie = P1.nivelEnergie;
            this->stareEmotionala = P1.stareEmotionala;
            this->materiePreferata = P1.materiePreferata;
        }

        return *this;
    }

#pragma endregion

#pragma region Getteri si setteri

    string getNume() {
        return this->nume;
    }

    int getVarsta() {
        return this->varsta;
    }

    string getFacultate() {
        return this->facultate;
    }

    int getAnStudiu() {
        return this->anStudiu;
    }

    int getNivelEnergie() {
        return this->nivelEnergie;
    }

    string getStareEmotionala() {
        return this->stareEmotionala;
    }

    string getMateriePreferata() {
        return this->materiePreferata;
    }

    static int getContor() {
        return contor;
    }

    void setVarsta(int varsta) {
        if (varsta > 0)
            this->varsta = varsta;
    }

    void setFacultate(string facultate) {
        this->facultate = facultate;
    }

    void setAnStudiu(int anStudiu) {
        if (anStudiu > 0)
            this->anStudiu = anStudiu;
    }

    void setNivelEnergie(int nivelEnergie) {
        if (nivelEnergie >= 0 && nivelEnergie <= 100)
            this->nivelEnergie = nivelEnergie;
    }

    void setStareEmotionala(string stareEmotionala) {
        this->stareEmotionala = stareEmotionala;
    }

    void setMateriePreferata(string materiePreferata) {
        this->materiePreferata = materiePreferata;
    }

#pragma endregion

#pragma region Operatori

    //Operator ==
    bool operator==(const Persoana& p) {
        if (strcmp(this->nume, p.nume) != 0)
            return false;

        if (this->varsta != p.varsta)
            return false;

        if (this->facultate != p.facultate)
            return false;

        return true;
    }

    //Operator <<
    friend ostream& operator<<(ostream& os, const Persoana& p) {
        os << "ID: " << p.id << endl;
        os << "Nume: " << p.nume << endl;
        os << "Varsta: " << p.varsta << endl;
        os << "Facultate: " << p.facultate << endl;
        os << "An de studiu: " << p.anStudiu << endl;
        os << "Nivel energie: " << p.nivelEnergie << endl;
        os << "Stare emotionala: " << p.stareEmotionala << endl;
        os << "Materie preferata: " << p.materiePreferata << endl;

        return os;
    }

#pragma endregion

    //Metode:

    void invata() {
        this->nivelEnergie -= 15;

        if (this->nivelEnergie < 0)
            this->nivelEnergie = 0;

        this->stareEmotionala = "Concentrata";
    }

    void doarme() {
        this->nivelEnergie += 30;

        if (this->nivelEnergie > 100)
            this->nivelEnergie = 100;

        this->stareEmotionala = "Odihnita";
    }

    void mananca() {
        this->nivelEnergie += 10;

        if (this->nivelEnergie > 100)
            this->nivelEnergie = 100;
    }

    void citeste() {
        this->stareEmotionala = "Relaxata";
    }

    void seRelaxeaza() {
        this->nivelEnergie += 20;

        if (this->nivelEnergie > 100)
            this->nivelEnergie = 100;

        this->stareEmotionala = "Relaxata";
    }

    void participaLaCursuri() {
        this->nivelEnergie -= 10;

        if (this->nivelEnergie < 0)
            this->nivelEnergie = 0;

        this->stareEmotionala = "Atenta";
    }

    //Eveniment 1: Promovarea unui examen:
    void promoveazaExamen() {
        this->stareEmotionala = "Fericita";
        this->nivelEnergie -= 10;

        if (this->nivelEnergie < 0)
            this->nivelEnergie = 0;
    }

    //Eveniment 2: Primirea unei vesti bune:
    void primesteVesteBuna() {
        this->stareEmotionala = "Foarte fericita";
        this->nivelEnergie += 10;

        if (this->nivelEnergie > 100)
            this->nivelEnergie = 100;
    }

    //Metoda de afisare:
    void afisare() {
        cout << "ID: " << this->id << endl;
        cout << "Nume: " << this->nume << endl;
        cout << "Varsta: " << this->varsta << endl;
        cout << "Facultate: " << this->facultate << endl;
        cout << "An de studiu: " << this->anStudiu << endl;
        cout << "Nivel energie: " << this->nivelEnergie << endl;
        cout << "Stare emotionala: " << this->stareEmotionala << endl;
        cout << "Materie preferata: " << this->materiePreferata << endl;
    }
};

//Initializare contor:
int Persoana::contor = 100;

//Implementare destructor:
Persoana::~Persoana() {
    delete[] this->nume;
}

void main() {
    Persoana p1;// obiect creat cu constructorul implicit
    cout << "Persoana initiala:" << endl;
    p1.afisare();
    cout << endl;

    Persoana p2("Maria", 20, "ASE - Informatica Economica", 2, 80, "Fericita", "Statistica"); // obiect creat cu constructorul cu parametri
    cout << "Persoana 2:" << endl;
    cout << p2 << endl;
    
    Persoana p3(p2);  //constructor de copiere
    cout << "Persoana 3 - copie:" << endl;
    p3.afisare();
    cout << endl;

    Persoana p4;  // Operator de atribuire
    p4 = p2;
    cout << "Persoana 4 - atribuire:" << endl;
    p4.afisare();
    cout << endl;

    p1.invata();
    p1.participaLaCursuri();
    cout << "Dupa invatat si participat la cursuri:" << endl;
    p1.afisare();
    cout << endl;

    p1.doarme();
    p1.mananca();
    cout << "Dupa somn si masa:" << endl;
    p1.afisare();
    cout << endl;
    
    p1.promoveazaExamen();
    cout << "Dupa promovarea examenului:" << endl;
    p1.afisare();
    cout << endl;

    p1.primesteVesteBuna();
    cout << "Dupa primirea unei vesti bune:" << endl;
    p1.afisare();
    cout << endl;

    //Testare operator ==
    if (p2 == p3)
        cout << "Persoanele sunt identice." << endl;
    else
        cout << "Persoanele sunt diferite." << endl;

    cout << endl;

    cout << "Numar obiecte create: " << Persoana::getContor() - 100 << endl;
}