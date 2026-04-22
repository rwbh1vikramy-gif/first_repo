#include <iostream>
using namespace std;
//binary // +,-,/ % < > <= >= == !=
// unary ++,--, **,

    class B
{
public:
    int id;
    void setvalue(int n)
    {
        this->id = n;
    }
    void getvalue()
    {
        cout << "value of id is " << this->id;
    }
    void operator++(int)
    {
        this->id++;
    }
};

int main()
{
    B obj1;
    obj1.setvalue(5);
    obj1.getvalue();

    obj1++;
    // obj1++;
    obj1.getvalue();
    // obj1.operator++();

    return 0;
}

// class A
// {
// public:
//     int x;
//     int y;

//     void setvalue(int n, int n1)
//     {
//         this->x = n;
//         this->y = n1;
//     }

//     void getvalue()
//     {
//         cout << "value of x is" << this->x << "value of y is" << this->y;
//     }
//     A operator+(A obj)
//     {

//         A temp;
//         temp.x = this->x + obj.x;
//         temp.y = this->y + obj.y;
//         return temp;



//     }
// };

// int main()
// {

//     A obj1, obj2, obj3;
//     obj1.setvalue(2, 3);
//     obj2.setvalue(4, 5);
//     // obj1.getvalue();

//     obj3 = obj1 + obj2;
//     cout << "value of x " << obj3.x << "value of y is" << obj3.y;
//     // ==

//         // obj1.operator+(obj2);

//         return 0;
// }