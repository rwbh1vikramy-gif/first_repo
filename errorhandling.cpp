#include <iostream>
using namespace std;

int main()
{
    int a, b, c;
    a = 90;
    b = 0;
    string ch = "we can not divide by 0";
    try
    {
        if (b == 0)
        {
            throw ch;
        }
        else
        {
            int c = a / b;
            cout << "value of c is " << c;
        }
    }
    catch (string ch)
    {
        cout << "error handling" << ch;
    }
    catch (...)
    {

        cout << "finally running code error";
    }
}