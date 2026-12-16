#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// void printArray(int arr[],int size){
//     for(int i=0; i<size; i++){
//         cout << arr[i] << " , ";
//     }
//     cout << endl;
// }
// int main(){
//     int arr[10]={10,1,2,23,54,68,54,54,29,68};
//     int size= 5;
//     printArray(arr,size);
//     return 0;
// }

// -------------------------------- Print Even and Odd In Array ------------------------------------------

// void printEvenAndOdd(int arr[],int size){
// for(int i=0; i<=size; i++){
//     int number = arr[i];
//         if(number % 2 == 0){
//             cout << "Even";
//         }else{
//             cout << "Odd";
//         }
//     cout << endl;
// }
//     }
// int main(){
//     int arr[19]={11,12,13,14,15,16,17,18,19,20};
//     int size = 10;
//     printEvenAndOdd(arr, size);
//     return 0;
// }

// -------------------------------- Rotate an Array ------------------------------------------

void rotateArray(vector<int>& arr,int k){
    int n = arr.size();
    k = k % n;

    reverse(arr.begin(), arr.end());
    reverse(arr.begin(), arr.begin() + k);
    reverse(arr.begin() + k, arr.end());
}

int main(){
    vector<int> arr={11,12,13,14,15,16,17,18,19,20};
    int k = 3;
    rotateArray(arr,k);

    for(int i=0; i<arr.size(); i++){
        cout << arr[i] << ", " ;
    }
    return 0;
}

// -------------------------------- v ------------------------------------------
