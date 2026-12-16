#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;

// ------------------------------  How to take Input in an Array --------------------------
int main()
{
    int arr[10];
    cout << "enter a size of n";
    int n; // (n = number of value to take input for)
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << "taking input for index" << i << endl;
        cin >> arr[i];
    }
    cout << "printing an array" << endl;

    for (int i = 0; i < arr[10]; i++)
    {
        cout << arr[i] << " , ";
        cout << endl;
    }
    return 0;
}

// ------------------------------ Linear Search --------------------------
int linearSearch(int arr[], int size)
{
    int target = 67;
    for (int i = 0; i <= size - 1; i++)
    {
        int value = arr[i];
        if (value == target)
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    int arr[10] = {10, 54, 39, 45, 76, 67, 54};
    int size = 7;
    int index = linearSearch(arr, size);
    cout << "index : " << index << "";

    return 0;
}

// ------------------------------ Average of Array --------------------------
void printAverage(int arr[], int size)
{
    int sum = 0;
    int average;
    for (int i = 0; i <= size - 1; i++)
    {
        sum = sum + arr[i];
        average = sum / size;
    }
    cout << "Average of array : " << average << endl;
}

int main()
{
    int arr[] = {10, 25, 30, 45, 50};
    int size = 5;
    printAverage(arr, size);
    return 0;
}

// ------------------------------ Count Number of Zeros and Ones --------------------------
void countZerosOnes(int arr[], int size)
{
    int totalOnes = 0;
    int totalZeros = 0;

    for (int i = 0; i < size; i++)
    {
        if (arr[i] == 1)
        {
            totalOnes++;
        }
        if (arr[i] == 0)
        {
            totalZeros++;
        }
    }
    cout << "Total zeros: " << totalZeros << endl;
    cout << "Total ones: " << totalOnes << endl;
}

int main()
{
    int arr[10] = {1, 0, 1, 1, 0, 0, 1, 0, 1, 0};
    int size = 10;
    countZerosOnes(arr, size);

    return 0;
}

// ------------------------------ Multiply each element by 10 --------------------------

void printMultiplyByTen(int arr[], int size)
{
    for (int i = 0; i <= size - 1; i++)
    {
        arr[i] = arr[i] * 10;
        cout << arr[i] << ", ";
    }
}

int main()
{
    int arr[10] = {10, 25, 30, 45, 50};
    int size = 5;
    printMultiplyByTen(arr, size);
    return 0;
}

// ------------------------------ find Maximum Element --------------------------
int printMaximum(int arr[], int size)
{
    int maxi = INT_MIN;
    for (int i = 0; i < size; i++)
    {
        maxi = max(maxi, arr[i]);
    }

    return maxi;
}

int main()
{
    int arr[10] = {4, 24, 20, 96, 18, 5, 45, 17, 8, 20};
    int size = 10;
    cout << "Maximum : " << printMaximum(arr, size);
    return 0;
}

// ------------------------------ find Unique Element --------------------------
int printUniqueElement(int arr[], int size)
{
    int ans = 0;
    for (int i = 0; i < size; i++)
    {
        ans = ans ^ arr[i];
    }
    return ans;
}

int main()
{
    int arr[8] = {4, 2, 4, 7, 2, 9, 7};
    int size = 8;
    cout << "Unique Element : " << printUniqueElement(arr, size);
    return 0;
}

// ------------------------------ Reverse an Array --------------------------
void printReverseArray(int arr[], int size)
{
    int i = 0;
    int j = size - 1;

    while (i < j)
    {
        swap(arr[i], arr[j]);
        i++;
        j--;
    }

    for (int k = 0; k < size; k++)
    {
        cout << arr[k] << " ";
    }
}

int main()
{
    int arr[10] = {4, 24, 20, 96, 18, 5, 45, 17, 8, 20};
    int size = 10;
    printReverseArray(arr, size);
    return 0;
}