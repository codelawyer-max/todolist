#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<string> todo;      
    int choice;
    string task;
    int index;

    do {
        cout << "\n TO DO LIST MENU \n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Delete Task\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1:
                cout << "Enter task: ";
                cin.ignore();            
                getline(cin, task);
                todo.push_back(task);
                cout << "Task Added Successfully\n";
                break;

            case 2:
                if (todo.empty()) {
                    cout << "No tasks available.\n";
                } else {
                    cout << "\n Your Tasks \n";
                    for (int i = 0; i < todo.size(); i++) {
                        cout << i + 1 << ". " << todo[i] << endl;
                    }
                }
                break;

            case 3:
                if (todo.empty()) {
                    cout << "No tasks to delete.\n";
                } else {
                    cout << "Enter task number to delete: ";
                    cin >> index;

                    if (index < 1 || index > todo.size()) {
                        cout << "Invalid task number.\n";
                    } else {
                        todo.erase(todo.begin() + index - 1);
                        cout << "Task Deleted Successfully\n";
                    }
                }
                break;

            case 4:
                cout << "Exiting Program... Thank You!\n";
                break;

            default:
                cout << "Invalid Choice! Try Again.\n";
        }

    } while (choice != 4);

    return 0;
}

