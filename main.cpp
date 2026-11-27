
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Task {
    string name;
    bool done;
};

int main() {
    vector<Task> tasks;
    int choice;

    while (true) {
        cout << "\n===== TO DO LIST =====\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Complete Task\n";
        cout << "4. Delete Task\n";
        cout << "5. Exit\n";

        cout << "Choose an option: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            Task newTask;

            cout << "Enter task name: ";
            getline(cin, newTask.name);

            newTask.done = false;
            tasks.push_back(newTask);

            cout << "Task added successfully!\n";
        }

        else if (choice == 2) {
            if (tasks.empty()) {
                cout << "No tasks available.\n";
            }
            else {
                for (int i = 0; i < tasks.size(); i++) {
                    cout << i + 1 << ". "
                         << tasks[i].name << " - ";

                    if (tasks[i].done)
                        cout << "Done\n";
                    else
                        cout << "Not Done\n";
                }
            }
        }

        else if (choice == 3) {
            int number;

            cout << "Enter task number: ";
            cin >> number;

            if (number >= 1 && number <= tasks.size()) {
                tasks[number - 1].done = true;
                cout << "Task completed!\n";
            }
            else {
                cout << "Invalid task number.\n";
            }
        }

        else if (choice == 4) {
            int number;

            cout << "Enter task number: ";
            cin >> number;

            if (number >= 1 && number <= tasks.size()) {
                tasks.erase(tasks.begin() + number - 1);
                cout << "Task deleted!\n";
            }
            else {
                cout << "Invalid task number.\n";
            }
        }

        else if (choice == 5) {
            cout << "Goodbye!\n";
            break;
        }

        else {
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}

