#include<iostream>
using namespace std;

int add (int a, int b){
    return a + b;
    }
    int add (int a, int b, int c){
    return a + b + c;
    }
    double add (double a,double b){
    return a+b;
    }
    int main(){
    cout << "add (1,3) =" << add (1,3) << endl;

    cout << "add (23,56) =" << add (23,56) << endl;

    cout << "add (23.4,45.9) =" << add (23.4,45.9) << endl;

    return 0;
    }
