
#include<iostream>
using namespace std;
int main(){
 char chArray[10];
 int n;
 cout << "enter the value of n" << endl;
 cin >> n;

 for(int i=0; i<n; i++){
     cout << "take input for index" << chArray[i] << endl;
     cin >> chArray[i];
 }

 cout << "for OUtput" << endl;
 for(int i=0; i<n; i++)
{
    cout<< chArray[i] << " , ";
}
return 0;
}
