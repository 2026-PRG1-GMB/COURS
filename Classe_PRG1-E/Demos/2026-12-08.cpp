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
   Date() {};
   Date (int jour, int mois, int annee);

   void setDate(int jour, int mois, int annee);
   int getJour()  const { return this->jour;  };
   int getMois()  const { return this->mois;  };
   int getAnnee() const { return this->annee; };

   void afficher() const;

   bool operator== (const Date& date2);
   Date operator+ (int n) const { Date copie = *this; copie.jour += n; return copie; }

private:
   int    jour;
   double mois;
   int    annee;
};

ostream& operator << (ostream& os, const Date& date) {
   os << date.getJour() << "/" << date.getMois() << "/" << date.getAnnee() << endl;
   return os;
}

istream& operator >> (istream& is, Date& date) {
   int jour, mois, annee;
   is >> jour >> mois >> annee;
   if (is.fail())
      return is;
   date.setDate(jour, mois, annee);
   return is;
}


bool operator< (const Date& date1, const Date& date2) {
   if (date1.getAnnee() != date2.getAnnee())
      return date1.getAnnee() < date2.getAnnee();
   if (date1.getMois() != date2.getMois())
      return date1.getMois() < date2.getMois();
   return date1.getJour() < date2.getJour();

}

bool Date::operator== (const Date& date2) {
   return this->jour == date2.jour
      and this->mois == date2.mois
      and this->annee == date2.annee;
}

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


class Coord {
public:
   Coord(int x, int y, int z) : x(x), y(y), z(z) {};
   int& operator[](size_t pos);
   const int& operator[](size_t pos) const;
private:
   int x;
   int y;
   int z;
};

int& Coord::operator[](size_t pos) {
   switch (pos) {
      case 0 : return this->x;
      case 1 : return this->y;
      case 2 : return this->z;
      default : throw invalid_argument("Coord must be between 1 and 2");
   }
}


const int& Coord::operator[](size_t pos) const {
   switch (pos) {
      case 0 : return this->x;
      case 1 : return this->y;
      case 2 : return this->z;
      default : throw invalid_argument("Coord must be between 1 and 2");
   }
}

int main () {
   Coord coord(1, 2, 3);
   const Coord cste (4, 5, 6);

   coord[1] = 4;
   cout << coord[1] << endl;

   cout << cste[1] << endl;


   Date date;
   date.afficher(); cout << endl;

   Date date1(7, 12, 2026);
   date1.afficher(); cout << endl;

   const Date date2 = date;
   date2.afficher(); cout << endl;
   cout << date2 << endl;

   date1 < date;
   operator<(date1, date2);

   date1 == date2;
   date1.operator==(date2);

   Date demain = date + 1;
   Date demain2 = date.operator+(1);
//   Date demain3 = 1 + date;

   // saisir date
   Date saisie;
   do {
      cin >> date;
   } while (date.correct());

   return EXIT_SUCCESS;
}
