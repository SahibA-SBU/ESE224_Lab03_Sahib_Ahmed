#include "Parking.h"
#include <iostream> 
#include <iomanip> 
using namespace std; 

//constructor 
Parking::Parking() : action(0), plate(""){}

Parking::Parking(const int a, const string& p) : action(a), plate(p){}

int Parking::getAction() const { return action; }
string Parking::getPlate() const { return plate; }



