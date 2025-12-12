#include <iostream>
#include <fstream>
#include <string>
using namespace std; 

int main(){
    int homepageCount = 0; 
    int aboutCount = 0; 

    ifstream fin("website_log.txt");
    if (!fin){
        cerr << "Error: could not open website_log.txt\n";
        return 1; 
    }

    ofstream fout("visitor_report.txt");
    if (!fout){
        cerr << "Error: could not open visitor_report.txt\n";
        return 1; 
    }

    string pageName; 
    while (getline(fin, pageName)){
        if (pageName == "homepage"){
            homepageCount++;
        } else if (pageName == "about_page"){
            aboutCount++;
        } else {
            // do nothing 
        }
    }
    
    fout << "Homepage visits: " << homepageCount << endl; 
    fout << "About page visits: " << aboutCount << endl;

    fin.close();
    fout.close();
    cout << "Visitor report created sucessfully.\n";
    return 0; 
}