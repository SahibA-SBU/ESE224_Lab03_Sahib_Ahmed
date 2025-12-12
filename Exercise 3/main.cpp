#include "Product.h"
#include <iostream>
#include <fstream>
#include <string>
using namespace std; 

int main(){

    double exchange_rate = 0.93; 
    string name; 
    double price; 


    ofstream fout("products.dat");
    if (!fout){
        cerr << "Error: could not open products.dat\n";
        return 1; 
    }

    while (name != "exit"){
        cout << "Enter a product name: "; 
        cin >> name;

        if (name == "exit"){
            break; 
        }

        cout << "Enter the product prize in USD: ";
        cin >> price; 

        Product product1(name, price); 

        fout << product1.getName() << " " << product1.getPriceEUR() << " EUR" << endl; 

    }//while 

    fout.close();
    cout << "Product report created sucessfully.\n";
    return 0; 


}