// Find the second largest element in an unsorted array

#include<iostream>
#include<climits>
using namespace std;

// Second Largest from unsorted array
int secondLargest(int arr[], int n){
    if(n < 2){
        return -1;
    }
    int max = INT_MIN;
    int second = INT_MIN;
    for(int i = 0; i < n; i++){
        if(arr[i] > max){
            second = max;
            max = arr[i];
        }
        else if(arr[i] < max && arr[i] > second){
            second = arr[i];
        }
    }
    return second;
}

int main(){
    int size;
    cout << "Enter size for array: " << endl;
    cin >> size;
    // instead of static array use dynamic array
    // int arr[size];
    int *arr = new int[size];
    cout << "Enter element in array of " << size << " size: " << endl;
    for(int i = 0; i < size; i++){
        cin >> arr[i];
    }

    int second = secondLargest(arr, size);
    cout << "Second Largest Element is: " << second << endl;

    return 0;
}