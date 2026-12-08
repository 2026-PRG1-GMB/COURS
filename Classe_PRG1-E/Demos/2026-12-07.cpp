#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <array>
#include <vector>
#include <string>
#include <stdexcept>

using namespace std;

class Date {
public:
//   Date() {};
   Date (int jour, int mois, int annee);

   void setDate(int jour, int mois, int annee);
   void afficher() const;
private:
   int    jour;
   double mois;
   int    annee;
};

//--------------------------------------------
Date::Date(int jour, int mois, int annee)
: jour(jour), mois(mois), annee(annee) {
   // vérifier que la date est correcte
   if (this->jour <= 0 || this->mois <= 0 || this->annee <= 0) {
      throw invalid_argument("Date must be positive");
   }
}

//--------------------------------------------
void Date::setDate(int jour, int mois, int annee) {
   this->jour  = jour;
   this->mois  = mois;
   this->annee = annee;
}

//--------------------------------------------
void Date::afficher() const {
   cout << this->jour << "/" << this->mois << "/" << this->annee << endl;
}

int main () {
   Date date;
   date.afficher(); cout << endl;

   Date date1(7, 12, 2026);
   date1.afficher(); cout << endl;

   const Date date2 = date;
   date2.afficher(); cout << endl;

   return EXIT_SUCCESS;
}
