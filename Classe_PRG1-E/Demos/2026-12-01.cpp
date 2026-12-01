#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <array>
#include <vector>
#include <string>
#include <stdexcept>

struct Date {
   int jour;
   double mois;
   int anne;
};

void afficher(const Date& d) {

}

using namespace std;

enum class Jour { lundi=1, mardi, mercredi, jeudi, vendredi, samedi, dimanche};

void test(Jour jour) {
   cout << jour << endl;
}

int main () {
   Date date;

   enum class Fleur {rose, violette};
   enum class Couleur {red, blue, rose};

   Couleur rose = Couleur::rose;


   cout << (int)Jour::lundi      << endl;
   cout << (int)Jour::mardi      << endl;
   cout << (int)Jour::mercredi   << endl;
   cout << (int)Jour::jeudi      << endl;
   cout << (int)Jour::vendredi   << endl;
   cout << (int)Jour::samedi     << endl;
   cout << (int)Jour::dimanche   << endl;

   Jour jour = (Jour)1;

   array<string, 8> JOUR = {"autre", "lundi", "mardi", "mercredi", "jeudi", "vendredi", "samedi", "dimanche"};

   cout << endl;
   cout << "du tableau : " << JOUR[(size_t)Jour::lundi]<< endl;

   switch (jour) {
      case Jour::lundi     :  cout << "lundi   " << endl;
      case Jour::mardi     :  cout << "mardi   " << endl;
      case Jour::mercredi  :  cout << "mercredi" << endl;
      case Jour::jeudi     :  cout << "jeudi   " << endl;
      case Jour::vendredi  :  cout << "vendredi" << endl;
      case Jour::samedi    :  cout << "samedi  " << endl;
      case Jour::dimanche  :  cout << "dimanche" << endl;
   }


   return EXIT_SUCCESS;
}
