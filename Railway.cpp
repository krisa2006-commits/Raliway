#include <iostream>
#include <cstring>
using namespace std;

// ------- Train Class -------
class Train
{
private:
    int trainNumber;
    char trainName[100];
    char source[100];
    char destination[100];
    char trainTime[100];

public:
    // function to input data
    void Traindetails()
    {
        cout << "\nEnter Train Number: ";
        cin >> trainNumber;

        cin.ignore(); 

        cout << "Enter Train Name: ";
        cin.getline(trainName, 100);

        cout << "Enter Source: ";
        cin.getline(source, 100);

        cout << "Enter Destination: ";
        cin.getline(destination, 100);

        cout << "Enter Train Time: ";
        cin.getline(trainTime, 100);
    }

    // function to display data
    void Display()
    {
        cout << "Train Number: " << trainNumber << endl;
        cout << "Train Name: " << trainName << endl;
        cout << "Source: " << source << endl;
        cout << "Destination: " << destination << endl;
        cout << "Train Time: " << trainTime << endl;
    }

    // function to get train number
    int getTrainNumber()
    {
        return trainNumber;
    }
};

// ------- Main Function -------
int main()
{
    Train t[100];
    int count = 0, choice, searchNumber;

    do
    {
        cout << "\n---------- Train Record Menu ----------\n";
        cout << "1. Add Train Record\n";
        cout << "2. Display All Record\n";
        cout << "3. Search by Train Number\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            t[count].Traindetails();
            count++;
        }
        else if (choice == 2)
        {
            for (int i = 0; i < count; i++)
            {
                cout << "\nTrain " << i + 1 << " Details:\n";
                t[i].Display();
            }
        }
        else if (choice == 3)
        {
            cout << "Enter Train Number to Search: ";
            cin >> searchNumber;

            for (int i = 0; i < count; i++)
            {
                if (t[i].getTrainNumber() == searchNumber)
                {
                    t[i].Display();
                    break;
                }
            }
            cout << "Train not found!" << endl;
        }
        else if (choice == 4)
        {
            cout << "Exiting the system. Goodbye!" << endl;
        }
        else
        {
            cout << "Invalid choice!" << endl;
        }
    } while (choice != 4);
}