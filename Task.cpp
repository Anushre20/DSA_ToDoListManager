#include <iostream>
#include <string>
using namespace std;

class Task {
    string name;
    string description;
    string dueDate;
    bool completed;
    public:
        Task(string n, string desc, string date)
            : name(n), description(desc), dueDate(date), completed(false){}

        string getName() const {return name;}
        bool isCompleted() const {return completed;}

        void markCompleted() {completed = true;}

        void display(int index) const {
            cout << index << ". [" << (completed ? "DONE" : "TODO") << "]";
            cout<< "**" << name << "** (Due: " << dueDate << ")\n";
            cout << "   -Description:" << description << "\n";
        }

        // new constructor for loading from file
        Task(string n, string desc, string date, bool done)
            :name(n), description(desc), dueDate(date), completed(done) {}
        // method to get task data as string for saving to file
        string toSaveString() const {
            return name + "|" + description + "|" + dueDate + "|" + (completed ? "1" : "0");
        }
};