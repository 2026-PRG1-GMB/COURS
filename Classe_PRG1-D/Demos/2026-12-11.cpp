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
   Date() : Date(1, 1, 1970) {};
   Date(int jour, int mois, int annee);
   Date(const Date& autre);

   ~Date() {};

   bool operator<  (const Date& autre) const;
   bool operator>  (const Date& autre) const { return (autre < *this); };
   bool operator<= (const Date& autre) const { return not (*this > autre); };
   bool operator>= (const Date& autre) const { return not (*this < autre); };
   bool operator== (const Date& autre) const;
   bool operator!= (const Date& autre) const { return not (*this == autre ); };

   Date operator+(int n) const;
   Date& operator++();     // pre-incrémentation
   Date  operator++(int);  // post-incrémentation

   int getJour()  const { return this->jour;  };
   int getMois()  const { return this->mois;  };
   int getAnnee() const { return this->annee; };

   void afficher() const;
   void set_date(int jour, int mois, int annee);

   int at(size_t i) const {
      switch (i) {
         case 0 : return this->jour;
         case 1 : return this->mois;
         case 2 : return this->annee;
         default : throw invalid_argument("Jour date is too big");
      }
   };

   const int& operator[](size_t i) const {
      switch (i) {
         case 0 : return this->jour;
         case 1 : return this->mois;
         case 2 : return this->annee;
      }
   };

   int& operator[](size_t i) {
      switch (i) {
         case 0 : return this->jour;
         case 1 : return this->mois;
         case 2 : return this->annee;
      }
   };

private:
   int jour;
   int mois;
   int annee;
};

//---------------------------------
ostream& operator<< (ostream& os, const Date& date) {
   return os << date.getJour() << "/" << date.getMois() << "/" << date.getAnnee();
}

//---------------------------------
Date& Date::operator++() {
   ++this->jour;
   return *this;
}

//---------------------------------
Date Date::operator++(int) {
   Date copie(*this);
   this->jour++;
   return copie;
}

//---------------------------------
Date operator+(int n, const Date& date) {
   return date + n;
}

//---------------------------------
Date::Date(int jour, int mois, int annee) : jour(jour), mois(mois), annee(annee) {
   if (jour > 31)
      throw invalid_argument("Jour date is too big");
};

//---------------------------------
Date::Date(const Date& autre) {
   this->jour  = autre.jour;
   this->mois  = autre.mois;
   this->annee = autre.annee;
}

//---------------------------------
bool Date::operator<  (const Date& autre) const {
   if (this->annee != autre.annee)
      return this->annee < autre.annee;
   if (this->mois != autre.mois)
      return this->mois < autre.mois;
   return this->jour < autre.jour;
}

//---------------------------------
bool Date::operator== (const Date& autre) const {
   return this->jour  == autre.jour
      and this->mois  == autre.mois
      and this->annee == autre.annee;
}

//---------------------------------
Date Date::operator+(int n) const {
   Date copie(*this);
   copie.jour += n;
   return copie;
}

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



int main () {
   Date autre;
   const Date aujourdhui(11, 12, 2026);
   const Date copie = aujourdhui;
   Date copie1(aujourdhui);


   if (aujourdhui.operator==(copie)) {
      cout << "oui" << endl;
   }
   if (aujourdhui == copie) {
      cout << "oui" << endl;
   }

   copie1 = copie;

//   Date demain = aujourdhui.operator+(10);
   Date demain = aujourdhui + 10;
   Date demain1 = 10 + aujourdhui;

   cout << demain << endl;

   cout << ++demain << " " << demain << endl;
   cout << demain++ << " " << demain << endl;

   // afficher une date

   cout << copie[0] << "/" << copie[1] << "/" << copie[2] << endl;
   demain[0] = 12;

   return EXIT_SUCCESS;
}
