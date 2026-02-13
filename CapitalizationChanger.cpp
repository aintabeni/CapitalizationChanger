#include <iostream>
using namespace std;

int main()
{
    char ch;
    int count;
    for (;;)
    {
        bool isCapital;
        bool isLowercase;
        do
        {
            cout << "\n\nEnter the character you want to capitalize or lowercase, please: ";
            cin >> ch;
            isCapital = (ch >= 'A' && ch <= 'Z');
            isLowercase = (ch >= 'a' && ch <= 'z');
        } while (ch != '.' && !isCapital && !isLowercase);

        if (isCapital)
        {
            cout << ch << " changed to lowercase gives ";
            ch += 32;
            cout << ch << endl;
        }
        else if (isLowercase)
        {
            cout << ch << " changed to uppercase gives ";
            ch -= 32;
            cout << ch << endl;
        }
        else
            break;

        count++;
    }
    cout << "\nYou changed the capitalizations of " << count << " character/s.";
}
