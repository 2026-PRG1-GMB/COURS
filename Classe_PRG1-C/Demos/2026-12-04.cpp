#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <array>
#include <vector>
#include <string>

using namespace std;

// ----------------------------------------
using Data = char;
const size_t capacite = 10;

class Pile {
public:
   size_t size()     const { return sommet; };
   bool est_vide()   const { return sommet == 0; };
   bool est_pleine() const { return sommet == capacity; };

   char  top () const;   // read only
   char& top () ;        // read write

   void empiler(char car);
   void depiler();

private:
   const size_t capacity = capacite;
   size_t sommet = 0;
   array<Data, capacite> tab;
};

// ----------------------------------------
char Pile::top () const {
   if (this->est_vide())
      throw logic_error("Pile::top() - pile vide");

   return tab[sommet-1];
}

// ----------------------------------------
char& Pile::top () {
   if (this->est_vide())
      throw logic_error("Pile::top() - pile vide");

   return tab[sommet-1];
}

// ----------------------------------------
void Pile::empiler(char car) {
   if (not this->est_pleine()) {
      tab[sommet] = car;
      ++sommet;
   }
};

// ----------------------------------------
void Pile::depiler() {
   if (not this->est_vide()) {
      --sommet;
   }
};

class Date {
public:
   Date(int jour, int mois, int annee, int valeur)
   : jour(jour), mois(mois), annee(annee), valeur(valeur) {
   }
   void afficher() const {
      cout << jour << "/" << mois << "/" << annee << endl;
   };

private:
   int jour;
   int mois;
   int annee;
   const int valeur;
};

// ----------------------------------------
int main () {

   Date aujourdhui {4, 12, 2026};
   aujourdhui.afficher();

   return EXIT_SUCCESS;

   Pile pile;
   pile.empiler('a');
   cout << pile.top() << endl;
   pile.top() = 'b';
   cout << pile.top() << endl;
   pile.depiler();

   const Pile copie = pile;
   cout << pile.top() << endl;

   cout << "fin de programme" << endl;
   return EXIT_SUCCESS;
}
