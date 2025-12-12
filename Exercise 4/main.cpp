#include "Task.h"
#include <iostream>
#include <fstream>
#include <string>
using namespace std; 

int main(){
    int priority; 
    string description; 

    ifstream fin("tasks.txt");
    if (!fin){
        cerr << "Error: could not open expenses.txt\n";
        return 1; 
    }

    ofstream highFile("high_priority.txt");
    if (!highFile){
        cerr << "Error: could not open high_priority.txt\n";
        return 1; 
    }
    ofstream mediumFile("medium_priority.txt");
    if (!mediumFile){
        cerr << "Error: could not open medium_priority.txt\n";
        return 1; 
    }
    ofstream lowFile("low_priority.txt");
    if (!lowFile){
        cerr << "Error: could not open low_priority.txt\n";
        return 1; 
    }

    string priorityWord; 
    while (fin >> priorityWord){ //gets the first word and stores it in firstWord
        getline(fin, description); //gets the rest of the description

        if (priorityWord == "High"){
            priority = 1; 
        } else if (priorityWord == "Medium"){
            priority = 2; 
        } else if (priorityWord == "Low"){
            priority = 3; 
        }

        Task t(priority, description);

        switch(priority){
            case 1: highFile << t.getDescription() << endl; break; 
            case 2: mediumFile << t.getDescription() << endl; break; 
            case 3: lowFile << t.getDescription() << endl; break;
        }

    }//while 

    fin.close();
    highFile.close();
    mediumFile.close();
    lowFile.close();
    cout << "All files have been organized in order of priority sucessfully.\n";
    return 0; 


}