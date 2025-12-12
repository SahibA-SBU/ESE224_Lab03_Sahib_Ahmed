#include "Task.h"
#include <iostream>
#include <iomanip>
using namespace std; 

//constructor 
Task::Task() : priority(0), description("") {}

Task::Task(const int p, const string& d) : priority(p), description(d){}

int Task::getPriority() const { return priority; }
string Task::getDescription() const { return description; }