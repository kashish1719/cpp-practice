// Check if an array is sorted and rotated, and if rotated, then by how many count.
// Example, 3, 4, 5, 1, 2. The array is rotated at index 3, and total count through which it got rotated is 2.

#include<iostream>
using namespace std;

void sortedRotated(int arr[], int n){
    if(n <= 1){
        cout << "Array is sorted and rotated by 0" << endl;
    }
    int dropcount = 0, index = -1;
    for(int i = 0; i < n - 1 ; i++){
        if(arr[i] > arr[i+1]){
            dropcount++;
            index = i + 1;
        }
    }

    // last element
    if(arr[n-1] > arr[0]){
        dropcount++;
    }

    if(dropcount == 0){
        cout << "Array is sorted but not rotated" << endl;
    }
    else if(dropcount == 1){
        cout << "Array is sorted and rotated" << endl;
        cout << "Rotated at index: " << index << endl;
        cout << "Rotation count: " << (n - index) << endl;
    }
    else{
        cout << "Array is neither sorted nor rotated" << endl;
    }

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

    // function to check array is sorted and rotated, if rotated then by how many count
    sortedRotated(arr, size);
}