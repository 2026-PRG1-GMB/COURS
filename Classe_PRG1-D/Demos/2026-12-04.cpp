#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <stdexcept>
#include <array>
#include <numbers>
#include <vector>
#include <string>

using namespace std;

//---------------------------------
class Date {
public:
   Date(int jour, int mois, int annee) : jour(jour), mois(mois), annee(12) {
   };
   void afficher() const;
   void set_date(int jour, int mois, int annee);
private:
   int jour;
   int mois;
   int annee;
};

//---------------------------------
void Date::set_date(int jour, int mois, int annee) {
   if (jour > 31)
      throw invalid_argument("Jour date is too big");
   this->jour  = jour;
   this->mois  = mois;
   this->annee = annee;
}

//---------------------------------
void Date::afficher() const {
   cout << jour << "/" << mois << "/" << annee << endl;
}

int nbre_jour_entre_date(const Date& lhs, const Date& rhs);


//---------------------------------
using Data = int;
const size_t capacity = 10;
class Pile {
public:
   void empiler(const Data& valeur);
   void depiler();
   Data top() const;
   Data& top();
   bool est_pleine() const { return sommet == capacity; };
   bool est_vide()   const { return sommet == 0; };
private:
   size_t sommet = 0;
   array<Data, capacity> pile;
};

//---------------------------------
void Pile::empiler(const Data& valeur) {
   if (this->est_pleine())
      throw invalid_argument("Pile est pleine");
   pile.at(sommet) = valeur;
   ++sommet;
}
//---------------------------------
void Pile::depiler() {
   if (this->est_vide())
      throw invalid_argument("Pile est vide");
   --sommet;
}

//---------------------------------
Data Pile::top() const {
   if (this->est_vide())
      throw invalid_argument("Pile est vide");
   return pile.at(sommet-1);
}

//---------------------------------
Data& Pile::top() {
   if (this->est_vide())
      throw invalid_argument("Pile est vide");
   return pile.at(sommet-1);
}


int main () {
   Pile pile;
   pile.empiler(10);
   //   pile.sommet = 18;
   const Pile pile_cste = pile;
   pile.top() = 12;
   cout << pile.top() << endl;
   cout << pile_cste.top() << endl;

//   Date aujourdhui;
//   aujourdhui.set_date(4,12,2027);
   const Date today2 {4, 12, 2027};

//   aujourdhui.jour = 37;

   return EXIT_SUCCESS;
}
