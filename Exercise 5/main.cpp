#include "Parking.h"
#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <iomanip>
using namespace std; 

int main(){
    int action; 
    string plate; 

    ifstream fin("parking.dat");
    if (!fin){
        cerr << "Error: could not open expenses.txt\n";
        return 1; 
    }

    ofstream fout("parking_report.dat");
    if (!fout){
        cerr << "Error: could not open high_priority.txt\n";
        return 1; 
    }

    int n; 
    fin >> n; 

    int totalEntries = 0; 
    int totalExits = 0; 
    double totalRevenue = 0.0; 
    double fee = 0.0;
    int hh;
    int mm; 

    string time; 
    string actionWord;
    map<string, int> entryTimeByPlate; 

    const int MAX = 10000;         
    string plateArr[MAX];
    int    entryArr[MAX];
    bool   activeArr[MAX];
    int    used = 0;     
    
    for (int i = 0; i < n; i++){
        fin >> time; 
        hh = stoi(time.substr(0, 2)); //HH:MM
        mm = stoi(time.substr(3, 2));

        fin >> actionWord;
        if (actionWord == "ENTER") action = 1; 
        else if (actionWord == "EXIT") action = 2; 

        fin >> plate; 
        
        Parking parking1(action, plate);

        switch(action){

            case 1: { 
                totalEntries++;
                int entryMinutes = hh * 60 + mm;

                plateArr[used]  = plate;
                entryArr[used]  = entryMinutes;
                activeArr[used] = true;
                used++;
                break;
            }

            case 2: { 
                totalExits++;
                int exitTime = hh * 60 + mm;

                int n = -1;
                for (int k = used - 1; k >= 0; --k) {
                    if (activeArr[k] && plateArr[k] == plate) {
                        n = k;
                        break;
                    }
                }
                if (n == -1) break;               

                int entryTime = entryArr[n];
                int duration  = exitTime - entryTime;
                if (duration < 0) duration = 0;

                int hours = (duration + 59) / 60;   
                fee = hours * 2.0;                
                totalRevenue += fee;

                activeArr[n] = false;             
                break;
            }
            

        }// switch

    }//for loop 

    string line;
    line = "Total Entries: " + to_string(totalEntries);
    fout << line << endl;
    line = "Total Exits: " + to_string(totalExits);
    fout << line << endl;

    fout << "Total Revenue: $" << fixed <<  setprecision(2) << totalRevenue << endl;

    fout << "END" << endl;

    fin.close();
    fout.close();
    cout << "Parking Report has been created successfully to Parking.dat.\n"; 
    return 0;
}