#include <iostream>
#include <queue>
#include <string>

using namespace std;
int main()
{
    queue<string> peopleQueue;
    string choice;

    cout << "Welcome to the queue simulator!!";
    cout << "\nPress:\n1 - To enqueue a person\n2 - To dequeue a person";
    cout << "\n3 - To check first person\n4 - Check number of queued people\n5 - Exit" << endl;

    do
    {
        cout << "\nYour choice: ";
        getline(cin, choice);

        try
        {
            stoi(choice);
            if (choice == "1")
            {
                string person;
                cout << "What person would you like to enqueue: ";
                getline(cin, person);
                peopleQueue.push(person);
                continue;
            }
            else if (choice == "2")
            {
                if (!peopleQueue.empty())
                {
                    cout << "Removing \"" << peopleQueue.front() << "\" from the queue." << endl;
                    peopleQueue.pop();
                }
                else
                {
                    cout << "Queue is empty!" << endl;
                }
            }
            else if (choice == "3")
            {
                if (!peopleQueue.empty())
                {
                    cout << "Front of the queue is: " << peopleQueue.front() << endl;
                }
                else
                {
                    cout << "Queue is empty!" << endl;
                }
            }
            else if (choice == "4")
            {
                if (!peopleQueue.empty())
                {
                    cout << "Queue is " << peopleQueue.size() << " people long" << endl;
                }
                else
                {
                    cout << "Queue is empty!" << endl;
                }
            }
            else if (choice == "5")
            {
            }
            else
            {
                cout << "Not a valid number!" << endl;
            }
        }
        catch (...)
        {
            cout << "You didn't enter a number!" << endl;
        }
    } while (choice != "5");
}