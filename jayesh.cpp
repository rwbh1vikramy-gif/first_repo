
#include <iostream>
#include <cstring>
using namespace std;

class Train
{
private:
    int trainNumber;
    char trainName[50];
    char source[50];
    char destination[50];
    char trainTime[10];
    static int trainCount;

public:
    Train()
    {
        trainNumber = 0;
        strcpy(trainName, "");
        strcpy(source, "");
        strcpy(destination, "");
        strcpy(trainTime, "");
        trainCount++;
    }

    Train(int tNo, const char *tName, const char *src, const char *dest, const char *tTime)
    {
        trainNumber = tNo;
        strcpy(trainName, tName);
        strcpy(source, src);
        strcpy(destination, dest);
        strcpy(trainTime, tTime);
        trainCount++;
    }

    ~Train()
    {
        trainCount--;
    }

    int getTrainNumber() const { return trainNumber; }
    const char *getTrainName() const { return trainName; }
    const char *getSource() const { return source; }
    const char *getDestination() const { return destination; }
    const char *getTrainTime() const { return trainTime; }

    void setTrainNumber(int tNo) { trainNumber = tNo; }
    void setTrainName(const char *tName) { strcpy(trainName, tName); }
    void setSource(const char *src) { strcpy(source, src); }
    void setDestination(const char *dest) { strcpy(destination, dest); }
    void setTrainTime(const char *tTime) { strcpy(trainTime, tTime); }

    void inputTrainDetails()
    {
        cout << "\nEnter Train Number: ";
        cin >> trainNumber;
        cin.ignore();

        cout << "Enter Train Name: ";
        cin.getline(trainName, 50);

        cout << "Enter Source: ";
        cin.getline(source, 50);

        cout << "Enter Destination: ";
        cin.getline(destination, 50);

        cout << "Enter Train Time: ";
        cin.getline(trainTime, 10);
    }

    void displayTrainDetails() const
    {
        cout << "\nTrain Number: " << trainNumber;
        cout << "\nTrain Name: " << trainName;
        cout << "\nSource: " << source;
        cout << "\nDestination: " << destination;
        cout << "\nTime: " << trainTime << endl;
    }

    static int getTrainCount()
    {
        return trainCount;
    }
};

int Train::trainCount = 0;

class RailwaySystem
{
private:
    Train *trains[100];
    int totalTrains;

public:
    RailwaySystem()
    {
        totalTrains = 0;
    }

    void addTrain()
    {
        if (totalTrains >= 100)
        {
            cout << "\nTrain limit reached!";
            return;
        }
        cout << "\n--- Add New Train ---";
        trains[totalTrains] = new Train();
        trains[totalTrains]->inputTrainDetails();
        totalTrains++;

        cout << "\nTrain Added Successfully!\n";
    }

    void displayAllTrains() const
    {
        if (totalTrains == 0)
        {
            cout << "\nNo Train Records Found";
            return;
        }

        cout << "\n--- All Train Records ---";
        for (int i = 0; i < totalTrains; i++)
        {
            cout << "\nTrain " << i + 1;
            trains[i]->displayTrainDetails();
        }

        cout << "\nTotal Trains Created: " << Train::getTrainCount() << endl;
    }

    void searchTrainByNumber(int number) const
    {
        bool found = false;
        for (int i = 0; i < totalTrains; i++)
        {
            if (trains[i]->getTrainNumber() == number)
            {
                cout << "\nTrain Found:";
                trains[i]->displayTrainDetails();
                found = true;
                break;
            }
        }
        if (!found)
            cout << "\nTrain Not Found!";
    }

    ~RailwaySystem()
    {
        for (int i = 0; i < totalTrains; i++)
            delete trains[i];
    }
};

int main()
{
    RailwaySystem system;
    int choice, number;

    do
    {
        cout << "\n===== ++++ Railway Reservation System ++++ =====";
        cout << "\n1. Add Train";
        cout << "\n2. Display All Trains";
        cout << "\n3. Search Train by Number";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            system.addTrain();
            break;
        case 2:
            system.displayAllTrains();
            break;
        case 3:
            cout << "\nEnter Train Number to Search: ";
            cin >> number;
            system.searchTrainByNumber(number);
            break;
        case 4:
            cout << "\nExiting System...";
            break;
        default:
            cout << "\nInvalid Choice";
        }

    } while (choice != 4);

    return 0;
}
// exam-2.cpp

// Displaying exam-2.cpp.