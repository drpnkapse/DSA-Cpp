#include <iostream>
using namespace std;

/* how i take input for array */
int main (){
int arr[10];
cout << "enter a size of n";
int n;
cin >> n;

for(int i=0; i<n; i++){
        cout << "taking input for index" << i << endl;
        cin >> arr[i];
}

cout << "printing an array" << endl;

for(int i=0; i<arr[10]; i++){
        cout << arr[i] << " , ";
        cout << endl;
}
return 0;
}
