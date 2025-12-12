#ifndef PARKING_H
#define PARKING_H 

#include <string> 
using namespace std; 

class Parking{
    private: 
        int action; 
        string plate; 
        

    public: 
        Parking();
        Parking(const int a, const string& p);

        //getters 
        int getAction() const; 
        string getPlate() const; 

}; 

#endif