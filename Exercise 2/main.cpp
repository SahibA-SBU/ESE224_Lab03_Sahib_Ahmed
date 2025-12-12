#include <iostream>
#include <fstream>
#include <string>
using namespace std; 

int main(){
    double foodTotal = 0.0; 
    double transportTotal = 0.0; 
    double entertainmentTotal = 0.0; 
    string category; 
    double amount; 

    ifstream fin("expenses.txt");
    if (!fin){
        cerr << "Error: could not open expenses.txt\n";
        return 1; 
    }

    ofstream fout("expense_report.txt");
    if (!fout){
        cerr << "Error: could not open expense_report.txt\n";
        return 1; 
    }

    int n; 
    fin >> n; // gets the first line 

    for (int i = 0; i < n; i++){
        fin >> category; 
        if (category == "Food"){
            fin >> amount; 
            foodTotal += amount; 

        } else if (category == "Transport"){
            fin >> amount; 
            transportTotal += amount; 

        } else if (category == "Entertainment"){
            fin >> amount;
            entertainmentTotal += amount; 
        } else {
            //do nothing
        }
    }

    fout << "Total Food: " << foodTotal << endl; 
    fout << "Total Transport: " << transportTotal << endl;
    fout << "Total Entertainment: " << entertainmentTotal << endl;

    fin.close();
    fout.close();
    cout << "Expense total report created sucessfully.\n";
    return 0; 

}