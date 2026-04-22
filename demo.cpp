#include <iostream>
using namespace std;

class Students
{
public:
    string name;
    int id;

    Students()
    {
    }
    void setdata(string name, int n)
    {
        this->name = name;
        this->id = n;
    }
    void getdata()
    {

        cout << this->name << "  " << this->id << endl;
        // cout<< "get data function"<< endl;
    }
};

int main()
{

    Students s[5];

    for (int i = 0; i < 5; i++)
    {
        int id;
        cin >> id;
        string name;
        cin >> name;

        s[i].setdata(name, id);
    }

    for (int i = 0; i < 3; i++)
    {
        s[i].getdata();
    }


    
    return 0;
}