#include <iostream>
#include <stack>
#include <string>

using namespace std;
int main()
{
    stack<string> bookStack;
    string choice;

    cout << "Welcome to the stack simulator!!";
    cout << "\nPress:\n1 - To push a book\n2 - To pop a book";
    cout << "\n3 - To check top of bookshelf\n4 - Check if bookshelf is empty\n5 - Exit" << endl;

    do
    {
        cout << "\nYour choice: ";
        getline(cin, choice);

        try
        {
            stoi(choice);
            if (choice == "1")
            {
                string book;
                cout << "What book would you like to push: ";
                getline(cin, book);
                bookStack.push(book);
                continue;
            }
            else if (choice == "2")
            {
                if (!bookStack.empty())
                {
                    cout << "Removing \"" << bookStack.top() << "\" from the stack." << endl;
                    bookStack.pop();
                }
                else
                {
                    cout << "Bookshelf is empty!" << endl;
                }
            }
            else if (choice == "3")
            {
                if (!bookStack.empty())
                {
                    cout << "Top of the shelf is: " << bookStack.top() << endl;
                }
                else
                {
                    cout << "Bookshelf is empty!" << endl;
                }
            }
            else if (choice == "4")
            {
                if (!bookStack.empty())
                {
                    cout << "Bookshelf is not empty!" << endl;
                }
                else
                {
                    cout << "Bookshelf is empty!" << endl;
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