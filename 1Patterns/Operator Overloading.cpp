#include <iostream>
using namespace std;

 class complex
 {
 private :
    int real, image;
 public:
    complex (int r = 0, int i = 0)
    {
        real = r;
        image = i;
    }
    complex operator + (complex const &obj)
    {
        complex res;
        res.image = image + obj.image;
        res.real =  real + obj.real;
           return res;
           }
           void display()
           {
               cout << real << "+i" << image << endl;
           }
 };
 int main()
 {
     complex c1(23,67);
     complex c2(34,78);
     complex c3 = c1 + c2;
     c3.display();
 }
