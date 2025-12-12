#ifndef TASK_H
#define TASK_H

#include <string>
using namespace std; 

class Task {
    private: 
        int priority;  // 1 = high, 2 = medium, 3 = low 
        string description; 


    public: 
        Task();
        Task(const int p, const string& d);

        //getters 
        int getPriority() const;
        string getDescription() const; 

};

#endif