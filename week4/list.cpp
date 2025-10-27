#include <iostream>
#include <list>
#include <string>

using namespace std;
int main()
{
    list<string> carList;
    string choice;

    cout << "Welcome to the list simulator!!";
    cout << "\nPress:\n1 - To park a car at the end\n2 - To park a car at a specific position" << endl;
    cout << "3 - To remove a car from a specific position\n4 - To view cars in forward order";
    cout << "\n5 - To view cars in reverse order\n6 - To view total cars" << endl;
    cout << "7 - To exit" << endl;

    do
    {
        cout << "\nYour choice: ";
        getline(cin, choice);

        try
        {
            stoi(choice);
            if (choice == "1")
            {
                string car;
                cout << "What car would you like to park at the end: ";
                getline(cin, car);
                carList.push_front(car);
                continue;
            }
            else if (choice == "2")
            {
                string car;
                int pos;
                cout << "What car would you like to park: ";
                getline(cin, car);
                cout << "What position would you like to park in: ";
                cin >> pos;
                cin.ignore();

                if (pos < 2 || pos > carList.size() + 1)
                {
                    cout << "Invalid position. Try a position from 1 to " << carList.size() + 1 << "." << endl;
                }
                else
                {
                    auto it = carList.begin();
                    advance(it, pos - 1);
                    carList.insert(it, car);
                    cout << "Car \"" << car << "\" parked at position " << pos << "." << endl;
                }
            }
            else if (choice == "3")
            {
                int pos;
                cout << "Enter position of car to remove: ";
                cin >> pos;
                cin.ignore();

                if (pos < 2 || pos > carList.size())
                {
                    cout << "Invalid position. Try a position from 1 to " << carList.size() << "." << endl;
                }
                else
                {
                    auto it = carList.begin();
                    advance(it, pos - 1);
                    cout << "Car \"" << *it << "\" removed from position " << pos << "." << endl;
                    carList.erase(it);
                }
            }
            else if (choice == "4")
            {
                if (!carList.empty())
                {
                    cout << "Car list (forward order): ";
                    for (const auto &car : carList)
                    {
                        cout << car << " ";
                    }
                    cout << endl;
                }
                else
                {
                    cout << "Car list is empty!" << endl;
                }
            }
            else if (choice == "5")
            {
                if (!carList.empty())
                {
                    cout << "Car list (reverse order): ";
                    for (auto it = carList.rbegin(); it != carList.rend(); ++it)
                    {
                        cout << *it << " ";
                    }
                    cout << endl;
                }
                else
                {
                    cout << "Car list is empty!" << endl;
                }
            }
            else if (choice == "6")
            {
                cout << "Total cars in the list: " << carList.size() << endl;
            }
            else if (choice == "7")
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
    } while (choice != "7");

    return 0;
}