#include "Product.h"
#include <iostream>
#include <iomanip>
using namespace std; 

//constructor 
Product::Product() : name(""), price_usd(0.0) {}

Product::Product(const string& n, const double p) : name(n), price_usd(p){}

string Product::getName() const { return name; }
double Product::getPriceUSD() const { return price_usd; }
double Product::getPriceEUR() const { return price_usd * 0.93; }



