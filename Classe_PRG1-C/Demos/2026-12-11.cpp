#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <array>
#include <vector>
#include <string>

using namespace std;

class Date {
public:
   Date(int jour, int mois, int annee) : jour(jour), mois(mois), annee(annee) {};
   bool operator <  (const Date& autre) const;
   bool operator >  (const Date& autre) const { return autre < *this; };
   bool operator >= (const Date& autre) const { return not (*this < autre); };
   bool operator <= (const Date& autre) const { return not (*this > autre); };
   bool operator == (const Date& autre) const;
   bool operator != (const Date& autre) const { return not (*this == autre); } ;

   Date& operator ++ ()    { this->jour++; return *this; };                            // pré-incrémentation
   Date operator  ++ (int) { const Date copie(*this); this->jour++; return copie; };   // post-incrémentation

   Date operator + (int n) const;

   int  at(size_t i) const;
   int& at(size_t i);

   int getJour()  const { return jour;  }
   int getMois()  const { return mois;  }
   int getAnnee() const { return annee; }

private:
   int jour;
   int mois;
   int annee;
};

// ----------------------------------------
ostream& operator<< (ostream & os, const Date& date) {
   return os << date.getJour() << "/" << date.getMois() << "/" << date.getAnnee();
}

// ----------------------------------------
int Date::at(size_t i) const {
   switch (i) {
      case 0: return jour;
      case 1: return mois;
      case 2: return annee;
      default: throw invalid_argument("??");
   }
}

// ----------------------------------------
int& Date::at(size_t i) {
   switch (i) {
      case 0: return jour;
      case 1: return mois;
      case 2: return annee;
      default: throw invalid_argument("??");
   }
}

// ----------------------------------------
Date operator + (int n, const Date& autre) {
   return autre + n;
};

// ----------------------------------------
bool Date::operator < (const Date& autre) const {
   if (this->annee != autre.annee)
      return this->annee < autre.annee;
   if (this->mois != autre.mois)
      return this->mois  < autre.mois;
   return this->jour < autre.jour;
}

// ----------------------------------------
bool Date::operator == (const Date& autre) const {
   return this->annee == autre.annee
      and this->mois  == autre.mois
      and this->jour  == autre.jour;
}

Date Date::operator + (int n) const {
   Date autre(*this);
   autre.jour += n;
   return autre;
}

// ----------------------------------------
int main () {

   const Date aujoudhui(11, 12, 2026);
   Date demain(12, 12, 2026);

   if (aujoudhui.operator<(demain))
      cout << "oui" << endl;

   if (aujoudhui < demain)
      cout << "oui" << endl;

   Date moche = demain.operator+(3);
   Date apres = demain + 3;
   Date apres1 = 3 + demain;

   cout << demain << endl;

   cout << endl;
   cout << demain << endl;
   cout << ++demain << " - " << demain << endl;
   cout << demain++ << " - " << demain << endl;

   cout << aujoudhui.at(1) << endl; // constante
   cout << demain.at(1) << endl;
   demain.at(1) = 12;

   cout << "fin de programme" << endl;
   return EXIT_SUCCESS;
}
