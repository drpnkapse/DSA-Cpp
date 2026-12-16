#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// --------------- Traversing on 2d Array ---------------
// void printRowWise(int arr[][2], int rowSize, int colSize){
//     for(int row=0; row<rowSize; row++){
//         for(int col=0; col<colSize; col++){
//             cout << arr[row][col] << ", " ;
//         }
//         cout << endl;
//     }
// }


void printColumnWise(int arr[][3], int rowSize, int colSize){
    for(int col=0; col<colSize; col++){
        for(int row=0; row<rowSize; row++){
            cout << arr[row][col] << ", "; 
        }
        cout << endl;
    }
}

int main(){
// ------ creation ------
int arr[3][3] = {
    {1,2,3},
    {4,5,6},
    {7,8,9}
};

// printRowWise(arr,3,2);
printColumnWise(arr,3,3);

//------ Take input ------
// int arr[3][2];
// for(int i=0; i<3; i++){
//     for(int j=0; j<2; j++){
//         cout << "enter a value for rowIndex : " << i << "Enter a value for columnIndex : " << j << endl;
//         cin >> arr[i][j];
//     }
// }

//------ Access ------
// cout << arr[1][1];

// ------------------------------------- Rotate 2D array by 90degree ---------------------------------
vector < vector <int>> rotate90(vector<vector<int>> & matrix){
    int row = matrix.size();
    int col = matrix[0].size();

    vector<vector < int >> ans(col, vector<int>(row,0));
    for(int )
}

    return 0;   
}