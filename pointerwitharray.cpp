#include <iostream>
using namespace std;

class Students
{
public:
    int id;
    void show()
    {
        cout << "this is show method " << this->id << endl;
    }
};

int main()
{

    Students *s[10];

    for (int i = 0; i < 10; i++)
    {
        s[i] = new Students;
        s[i]->id = i + 1;
    }
    for (int i = 0; i < 10; i++)
    {
        s[i]->show();
        delete s[i];
    }

    // s[0] = new Students;
    // s[2] = new Students;
    // s[1] = new Students;

    // Students *s = new Students;
    // s->show();

    // delete s;

    // Students *s[2];

    // s.show();
    // Students *s1 = &s;
    // s1->show();

    return 0;
}