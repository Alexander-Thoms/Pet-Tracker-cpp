#include "animals.h"
#include "pets.h"
#include "visits.h"
#include <iostream>
#include <vector>

using namespace std;

void displaypets(Pet petsarray[], int arraysize);
void displayvisits(Visit visitsarray[], int arraysize);

int main() {
  Visit vitists;
  AnimalType pettypes;

  Pet pets[] = {Pet("Chewy", AnimalType::DOG, 27),
                pet("Bunny", AnimalType::BUNNY, 28.00),
                Pet("hammy", AnimalType::HAMSTER, 290.00)};
  displaypets(pets, 3);
}

void displaypets(Pet petarray[], int arraysize) {
  cout << "Pet List: " << endl;
  for (int index = 0; index < arraysize; index++) {
    cout << "Pet: " << index << endl;
    cout << "Name: " << petarray[index].getname() << endl;
    cout << "wieght: " << petarray[index].getWieght() << endl;
    cout << "Type: " << endl;
  }
}

void displayvisits(Pet petsarray[], Visit visitsarray[], int arraysize) {
  cout << "Visits: " << endl;
  for (int index2 = 0; index2 < arraysize; index2++) {
    cout << "date: " << visitsarray[index2].getDates() << endl;
    cout << "Pet: " << petsarray[index2].getname() << endl;
    cout << "charges: " << visitsarray[index2].getCharge() << endl;
  }
}
