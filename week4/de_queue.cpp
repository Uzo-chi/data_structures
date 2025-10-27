#include <iostream>
#include <deque>
#include <string>

using namespace std;
int main()
{
    deque<string> taskQueue;
    string choice;

    cout << "Welcome to the queue simulator!!";
    cout << "\nPress:\n1 - To enqueue a task to the front\n2 - To enqueue a task to the back" << endl;
    cout << "3 - To dequeue a task from the front\n4 - To dequeue a task from the back";
    cout << "\n5 - To check first task\n6 - To check last task\n7 - To check total tasks" << endl;
    cout << "8 - To exit" << endl;

    do
    {
        cout << "\nYour choice: ";
        getline(cin, choice);

        try
        {
            stoi(choice);
            if (choice == "1")
            {
                string task;
                cout << "What task would you like to enqueue to the front: ";
                getline(cin, task);
                taskQueue.push_front(task);
                continue;
            }
            else if (choice == "2")
            {
                string task;
                cout << "What task would you like to enqueue to the back: ";
                getline(cin, task);
                taskQueue.push_back(task);
                continue;
            }
            else if (choice == "3")
            {
                if (!taskQueue.empty())
                {
                    cout << "Removing \"" << taskQueue.front() << "\" from the front of the queue." << endl;
                    taskQueue.pop_front();
                }
                else
                {
                    cout << "Queue is empty!" << endl;
                }
            }
            else if (choice == "4")
            {
                if (!taskQueue.empty())
                {
                    cout << "Removing \"" << taskQueue.back() << "\" from the back of the queue." << endl;
                    taskQueue.pop_back();
                }
                else
                {
                    cout << "Queue is empty!" << endl;
                }
            }
            else if (choice == "5")
            {
                if (!taskQueue.empty())
                {
                    cout << "Front of the queue is: " << taskQueue.front() << endl;
                }
                else
                {
                    cout << "Queue is empty!" << endl;
                }
            }
            else if (choice == "6")
            {
                if (!taskQueue.empty())
                {
                    cout << "Back of the queue is: " << taskQueue.back() << endl;
                }
                else
                {
                    cout << "Queue is empty!" << endl;
                }
            }
            else if (choice == "7")
            {
                if (!taskQueue.empty())
                {
                    cout << "Queue is " << taskQueue.size() << " tasks long!" << endl;
                }
                else
                {
                    cout << "Queue is empty!" << endl;
                }
            }
            else if (choice == "8")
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
    } while (choice != "8");
}