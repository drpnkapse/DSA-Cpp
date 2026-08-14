
#include<iostream>
using namespace std;

void printArray(int arr[],int size)
{
for(int i=0; i<size; i++){
    cout << arr[i] << " , ";
}
cout << endl;
}
int main(){
int arr[10]={10,1,2,23,54,68,54,54,29,68};
int size= 5;
printArray(arr,size);
return 0;
}
