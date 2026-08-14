#include <iostream>
using namespace std;
void printEvenAndOdd(int arr[],int size){
for(int i=0; i<=size; i++){
    int number = arr[i];
    if(number % 2 == 0){
        cout << "Even";
    }else{
    cout << "Odd";
    }
    cout << endl;
}
    }
int main(){
int arr[19]={2,4,6,8,10,12,14,16,18,20};
int size =10;
printEvenAndOdd(arr, size);
return 0;
}

