#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <array>
#include <vector>
#include <string>

using namespace std;



// ----------------------------------------
int main () {

   enum class Couleur {jaune, vert, rose};
   enum class Fleur {tulippe, paquerette, rose};
   
   enum class Jour {lundi=1, mardi, mercredi, jeudi, vendredi, samedi, dimanche};
   array<string, 8> JOUR = {"autre", "lundi", "mardi", "mercredi", "jeudi", "vendredi", "samedi", "dimanche"};

   Jour jour = (Jour)12;

   cout << (int)Jour::lundi    << JOUR[(size_t)Jour::lundi] << endl;
   cout << (int)Jour::mardi    << endl;
   cout << (int)Jour::mercredi << endl;
   cout << (int)Jour::jeudi    << endl;
   cout << (int)Jour::vendredi << endl;
   cout << (int)Jour::samedi   << endl;
   cout << (int)Jour::dimanche << endl;


   cout << "fin de programme" << endl;
   return EXIT_SUCCESS;
}
