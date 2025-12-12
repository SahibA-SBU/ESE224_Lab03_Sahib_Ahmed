#ifndef PRODUCT_H
#define PRODUCT_H

#include <string>
using namespace std; 

class Product {
    private: 
        string name; 
        double price_usd; 

    public: 
        // constructors 
        Product();
        Product(const string& n, const double p);

        //getters 
        string getName() const; 
        double getPriceUSD() const; 

        double getPriceEUR() const; 

};

#endif
