#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <array>
#include <vector>
#include <string>

using namespace std;

// ----------------------------------------
class Device {
public:
   Device() { no_serie = 0; };
   Device(const Device& param);
   Device(const string& nom, int no_serie);

   void afficher() const;
private:
   string name;
   int    no_serie;
};

Device::Device(const string& nom, int no_serie) : name(nom), no_serie(no_serie) {
   if (no_serie < 0 ) {
      throw invalid_argument("no_serie");
   }
}

Device::Device(const Device& param) {
   this->name = param.name;
   this->no_serie = param.no_serie;
};

void Device::afficher() const {
   cout << "nom : " << name     << endl;
   cout << "s/n : " << no_serie << endl;
}
// ----------------------------------------
int main () {

   Device zero;
   const Device copie(zero);
   Device device("lui", 1);

   device.afficher();
   copie.afficher();

   cout << "fin de programme" << endl;
   return EXIT_SUCCESS;
}
