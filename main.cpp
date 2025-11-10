#include "TodoList.cpp"
void displayMenu(){
    cout << "\n\n === Task Manager Menu ===\n";
    cout <<"1. Add New Task" << endl;
    cout <<"2. View All Tasks" <<endl;
    cout <<"3. Mark Task as Completed" <<endl;
    cout <<"4. Delete Task"<<endl;
    cout<<"5.Exit"<<endl;
    cout << "Enter your choice: ";
}
int main(){
    TodoList taskManager;
    taskManager.loadTasksFromFile();
    int choice;

    do{
        displayMenu();
        if (!(cin>>choice)){
            cin.clear();
            cin.ignore(10000, '\n');
            choice = 0;
            continue;
        }
        cin.ignore();

        switch (choice){
            case 1: {
                string name, desc, date;
                cout<< "Task Name: "; getline(cin, name);
                cout<<"Description: "; getline(cin, desc);
                cout<<"Due Date (YYYY-MM-DD):"; getline(cin, date);
                Task newTask(name, desc, date);
                taskManager.addTask(newTask);
                break;
            }
            case 2:
                taskManager.displayTasks();
                break;
            case 3: {
                int index;
                taskManager.displayTasks();
                if(taskManager.count > 0){
                    cout <<"Enter task number to mark as completed: ";
                    if(cin >> index){
                        if(taskManager.markTaskCompleted(index)){
                            cout<< "[SUCCESS] Task"<<index << "marked as DONE.\n";
                        }
                        else{
                            cout<<"[ERROR] Invalid task number or task already completed.\n";
                        }
                    }
                    cin.ignore(10000, '\n');
                }
                break;
            }
            case 4: {
                int index;
                taskManager.displayTasks();
                if(taskManager.count > 0){
                    cout<< "Enter task number to delete: ";
                    if(cin >> index){
                        if(taskManager.deleteTask(index)){
                            cout<< "[SUCCESS] Task" << index << "deleted.\n";
                        }
                        else{
                            cout<< "[ERROR] Invalid task number. \n";
                        }
                    }
                    cin.ignore(10000, '\n');
                }
                break;
            }
            case 5:
                cout<<"Existing Task Manager. Goodbye!\n";
                break;
            default:
                cout<<"Invalid choice. Please try again. \n";
        }
    } while(choice !=5);
    taskManager.saveTasksToFile();

    

    return 0;
}