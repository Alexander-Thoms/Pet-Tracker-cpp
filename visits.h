#ifndef Visits
#define Visits
#include "pets.h"
#include <string>
class Visit {
private:
  std::string date;
  double charge;


public:

  Visit(){

  }
  double getCharge() { return charge; };
  void setCharge(double charges) { charge = charges; };
  std::string getDates() { return date; };
};
#endif
