
#include <iostream>
using namespace std;

class Shape
{
public:
    
    virtual void area() = 0;
};

class Rectangle : public Shape
{
    int length, breadth;

public:
    Rectangle(int l, int b)
    {
        length = l;
        breadth = b;
    }

  
    void display()
    {
        cout << "Length = " << this->length << endl;
        cout << "Breadth = " << this->breadth << endl;
    }

    void area()
    {
        cout << "Area of Rectangle = " << length * breadth << endl;
    }
};

int main()
{
  
    Rectangle r(10, 5);

    
    Rectangle *ptr;
    ptr = &r;

    cout << "Using Pointer to Object:" << endl;
    ptr->display();

    cout << endl;

    ptr->area();

    return 0;
}
