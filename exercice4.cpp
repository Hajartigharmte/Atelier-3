#include <iostream>
using namespace std;

// Classe Client
class Client {
private:
    int id;
    string nom;
    string prenom;

public:
    // Constructeur par défaut
    Client() {
        id = 0;
        nom = "inconnu";
        prenom = "inconnu";
    }

    // Constructeur avec valeurs initiales
    Client(int i, string n, string p) {
        id = i;
        nom = n;
        prenom = p;
    }

    // Constructeur de copie
    Client(const Client &autre) : id(autre.id), nom(autre.nom), prenom(autre.prenom) {}

    // Getters
    int getId() const { return id; }
    string getNom() const { return nom; }
    string getPrenom() const { return prenom; }

    // Affichage
    void afficher() const {
        cout << "id: " << id << ", nom: " << nom << ", prenom: " << prenom << endl;
    }
};

// Classe Compte
class Compte {
private:
    int numero;
    float solde;
    Client* client;        // pointeur vers un client
    static int nbComptes;  // variable statique pour compter les comptes

public:
    // Constructeur par défaut
    Compte() {
        numero = 0;
        solde = 0;
        client = new Client();  // client par défaut
        nbComptes++;
    }

    // Constructeur avec paramètres
    Compte(int n, float s, Client* c) {
        numero = n;
        solde = s;
        client = c;
        nbComptes++;
    }

    // Constructeur de copie (copie superficielle)
    Compte(const Compte &c) {
        numero = c.numero;
        solde = c.solde;
        client = c.client;  // même client
        nbComptes++;
    }

    // Destructeur
    ~Compte() {
        if (client && client->getNom() == "inconnu") delete client;
        nbComptes--;
        cout << "Destruction du compte n°" << numero << endl;
    }

    // Afficher
    void afficher() const {
        cout << "numero: " << numero
             << ", solde: " << solde
             << ", client: " << client->getNom() << endl;
    }

    // Appliquer intérêts
    void appliquerInteret(float taux) {
        solde = solde + solde * taux / 100.0;
    }

    // Méthodes statiques
    static int getNbComptes() { return nbComptes; }
    static void afficherNbComptes() {
        cout << "Nombre total de comptes existants : " << nbComptes << endl;
    }
};

// Initialisation de la variable statique
int Compte::nbComptes = 0;

// Programme principal
int main() {
    // Création des clients
    Client c1(1, "taws", "fatima");
    Client c2(2, "benani", "aya");

    // Création des comptes
    Compte compte1(101, 1000.0, &c1);
    Compte compte2(102, 2000.0, &c2);
    Compte compte3(compte1); // copie de compte1

    cout << "\nAffichage des comptes :" << endl;
    compte1.afficher();
    compte2.afficher();
    compte3.afficher();

    Compte::afficherNbComptes();

    // Appliquer intérêts
    compte1.appliquerInteret(5); // +5%
    compte2.appliquerInteret(3); // 
    cout << "\nAprès application des intérêts :" << endl;
    compte1.afficher();
    compte2.afficher();

    return 0;
}
