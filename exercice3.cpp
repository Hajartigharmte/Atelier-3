#include <iostream>
using namespace std;


class Noeud {
public:
    int valeur;
    Noeud* next;

    Noeud(int v) {
        valeur = v;
        next = nullptr;
    }
};

// Classe pour la liste simplement chaînée
class Liste {
private:
    Noeud* head;

public:
    Liste() {
        head = nullptr; // liste vide
    }

    // Ajouter un élément au début
    void ajouterDebut(int v) {
        Noeud* nouveau = new Noeud(v);
        nouveau->next = head;
        head = nouveau;
    }

    
};

int main() {
    Liste maListe;

    maListe.ajouterDebut(5);
    maListe.ajouterDebut(10);
    maListe.ajouterDebut(30);

    
    return 0;
}

