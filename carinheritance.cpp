#include <iostream>
using namespace std;

class Car
{
public:
    void Horn()
    {
        cout << "po po .. ";
    }

    void wheels()
    {
        cout << "whels are raedy use";
    }
};

class Driver
{

public:
    void isdrive()
    {
        cout << "driver is still";
    }

    void driverfree()
    {
        cout << "acr is driver free";
    }
    void wheels()
    {
        cout << "this is chikok";
    }
};

class TataNexon : public Car, Driver
{
public:
    void carprice()
    {
        cout << "Tata nexon 12lac";
    }
    void speed()
    {
        cout << "full speed 300";
    }
    
};

int main()
{

    TataNexon t1;

    // t1.Horn();

    t1.Car::wheels();

    return 0;
}