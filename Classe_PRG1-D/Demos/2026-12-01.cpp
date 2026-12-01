#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <stdexcept>
#include <array>
#include <numbers>
#include <vector>
#include <string>

using namespace std;

int main () {

   array<string, 8> JOUR = {"autre", "lundi", "mardi", "mercredi", "jeudi", "vendredi", "samedi", "dimanche"};
   enum class Jour {lundi=1, mardi, mercredi, jeudi=1, vendredi, samedi, dimanche};

   Jour jour    = Jour::mardi;
   Jour bizarre = Jour(4);
   Jour moche   = Jour(423);

   cout << JOUR[(size_t)jour] << endl;

   cout << "lundi    : " << (int)Jour::lundi       << endl;
   cout << "mardi    : " << (int)Jour::mardi       << endl;
   cout << "mercredi : " << (int)Jour::mercredi    << endl;
   cout << "jeudi    : " << (int)Jour::jeudi       << endl;
   cout << "vendredi : " << (int)Jour::vendredi    << endl;
   cout << "samedi   : " << (int)Jour::samedi      << endl;
   cout << "dimanche : " << (int)Jour::dimanche    << endl;

   enum class Fleur   {rose, tulipe, margueritte};
   enum class Couleur {rose, rouge, vert};

   switch (jour) {
      case Jour::lundi:    cout << "lundi" << endl;
      case Jour::mardi:    cout << "mardi" << endl;
      case Jour::mercredi: cout << "mardi" << endl;
      case Jour::jeudi:    cout << "mardi" << endl;
   }

   return EXIT_SUCCESS;
}
