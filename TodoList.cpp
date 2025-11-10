# include "Task.cpp"
#include <fstream>

struct Node {
    Task data;
    Node* prev;
    Node* next;

    Node(const Task& task) : data(task), prev(nullptr), next(nullptr) {}
};

class TodoList {
    Node* head;
    Node* tail;
    

    public:
        int count;
        // constructor
        TodoList() : head(nullptr), tail(nullptr), count(0) {}

        // destructor
        ~TodoList() {
            Node* current = head;
            while (current != nullptr) {
                Node* next = current -> next;
                delete current;
                current = next;
            }
        }

        // Add Task 
        void addTask(const Task& task){
            Node* newNode = new Node(task);
            if(head == nullptr){
                head = newNode;
                tail = newNode;
                } else {
                    tail -> next = newNode;
                    newNode -> prev = tail;
                    tail = newNode;
                }
                count++;
                cout << "\n[SUCCESS] Task '" << task.getName() << " ' added.\n";
        }

        // Display Tasks
        void displayTasks() const {
            if(head == nullptr) {
                cout << "\n✅ The To-Do List is empty!\n";
                return;
            }
            cout<< "\n--- Current To-Do List (" <<count << "Tasks) ---\n";
            Node* current = head;
            int index = 1;
            while(current != nullptr){
                current -> data.display(index++);
                current = current -> next;
            }
            std::cout << "-----------------------------------\n";
        }

        //  delete tasks
        bool deleteTask(int index){
            if(index < 1 || index > count) return false;
            Node* current = head;
            for(int i =1; i< index; ++i){
                current = current -> next;
            }

            if(current -> prev != nullptr){
                current -> prev -> next = current -> next;
            } else {
                head = current -> next;
            }
            if(current -> next != nullptr){
                current -> next -> prev = current -> prev;
            } else {
                tail = current -> prev;
            }
            delete current;
            count--;
            return true;
            }

        // mark task completed 
        bool markTaskCompleted(int index){
            if(index < 1 || index > count) return false;
            Node* current = head;
            for(int i = 1; i< index; ++i){
                current = current -> next;
            }
            if(!current -> data.isCompleted()){
                current -> data.markCompleted();
                return true;
            }
            return false;
        }
        
        // method to save tasks to file 
        void saveTasksToFile(const string& filename = "tasks.txt") const {
            ofstream outFile(filename);
            if(!outFile.is_open()) {
                cout <<"[ERROR] could not open file for saving: " << filename << endl;
                return;
            }
            Node* current = head;
            while(current != nullptr) {
                outFile << current -> data.toSaveString() << "\n";
                current = current -> next;
            }
            outFile.close();
            cout<< "\n[SUCCESS] All tasks saved to "<< filename << endl;
        }
        // method to load tasks from file 
        void loadTasksFromFile(const string& filename = "tasks.txt"){
            ifstream inFile(filename);
            string line;
            if(!inFile.is_open()){
                cout << "[INFO] No task file found, starting with an empty list.\n";
                return;
            }
            while(getline(inFile, line)){
                if(line.empty()) continue;

                string name,desc,date, completedStr;
                size_t pos=0;
                string token;
                string delimiter = "|";

                // 1.Task name
                pos = line.find(delimiter);
                name = line.substr(0, pos);
                line.erase(0, pos + delimiter.length());

                // 2.Description
                pos = line.find(delimiter);
                desc = line.substr(0, pos);
                line.erase(0,pos + delimiter.length());

                // 3.Due date
                pos = line.find(delimiter);
                date = line.substr(0,pos);
                line.erase(0, pos + delimiter.length());

                // 4.Completed Status
                completedStr = line;
                bool completed = (completedStr == "1");

                Task loadedTask(name, desc, date, completed);

                addTask(loadedTask);
            }

            inFile.close();
            cout<<"\n[SUCCESS] Tasks loaded from " << filename << endl;
        }
};