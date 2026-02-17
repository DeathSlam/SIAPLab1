#include <iostream>
using namespace std;

void task1();
void task2();
void task3();

int main() //Выбор задания
{
    int choice;

    do
    {
        cout << "\nChoice Task:\n";
        cout << "1 - Task 1\n";
        cout << "2 - Task 2\n";
        cout << "3 - Task 3\n";
        cout << "0 - exit\n";
        cout << "Write num: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            task1();
            break;
        case 2:
            task2();
            break;
        case 3:
            task3();
            break;
        case 0:
            cout << "Exit.\n";
            break;
        default:
            cout << "Incorrect input!\n";
        }

    } while (choice != 0);

    return 0;
}