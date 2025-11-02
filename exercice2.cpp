#include <iostream>
using namespace std;

class Fichier {
private:
    char* P;       // pointeur vers la mémoire du fichier
    size_t longueur; // taille en octets

public:
Fichier(){ //constructeur
    P=nullptr;
    langueur=0
}
~Fichier() {    // destructeur
        if (P != nullptr) {
            delete[] P;
            P = nullptr;
            cout << "Mémoire libérée " << endl;
        }
    }
void cree(size_t taille){
    longueur=taille;
    *P=new char[longueur];
    cout<< cout << "Création de " << longueur << " octets." << endl;

}




};

     


