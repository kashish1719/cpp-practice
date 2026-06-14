#include <iostream>
#include<unordered_map>
using namespace std;
int main() {
    int arr[] = { 10, 20, 20, 10, 30, 40, 10, 20 };
    int sum = 0;
    int n = sizeof(arr) / sizeof(arr[0]);
    unordered_map<int,int> freq;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
        freq[arr[i]]++;
    }
    for (auto& i : freq) {
        cout << i.first << " -> " << i.second << endl;
    }
    cout << "Average " << sum/n;
    return 0;
}