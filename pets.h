#ifndef Pets
#define Pets

#include "visits.h"
#include "animals.h"
class Pet {
private:
  std::string name;
  double wieght;


public:


  Pet() {
      name = "unkown name";
      pets = AnimalType::UNKNOWN;
      wieght = 0.0;
  }

  std::string getname() { return name; };
  double getWieght() { return wieght; };
  void setName(std::string names) { name = names; }

  void setWieght(double wieghts) { wieght = wieghts; }
};
#endif
