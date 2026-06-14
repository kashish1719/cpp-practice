// Write a function which include the parameter to the function: 
// a) a vector of integers sorted in ascending order 
// b) a vector of integers sorted in descending order output - merged vector containing the elements sorted in descending order.

/*
#include<iostream>
#include<vector>
using namespace std;

vector<int> mergeDesc(vector<int>& asc, vector<int>& desc){
    vector<int> result;
    int i = asc.size() - 1;
    int j = 0;
    // if both the vector has same size
    while(i >= 0 && j < desc.size()){
        if(asc[i] > desc[j]){
            result.push_back(asc[i]);
            i--;
        }
        else{
            result.push_back(desc[j]);
            j++;
        }
    }

    // if asc vector size is more than desc
    while(i >= 0){
        result.push_back(asc[i]);
        i--;
    }

    // if desc vector size is more than asc
    while(j < desc.size()){
        result.push_back(desc[j]);
        j++;
    }

    return result;
}

int main(){
    int n,m;
    cout << "Enter size of asc vector: ";
    cin >> n;
    vector<int> v1(n);
    for(int i = 0; i < v1.size(); i++){
        cin >> v1[i];
    }
    cout << "Enter size of desc vector: ";
    cin >> m;
    vector<int> v2(m);
    for(int j = 0; j < v2.size(); j++){
        cin >> v2[j];
    }

    // calling a function which will take one vector in asc and other in desc order
    vector<int> ans =  mergeDesc(v1,v2);

    for(auto val : ans){
        cout << val << " ";
    }

    return 0;
}
*/

#include<iostream>
#include<vector>
using namespace std;

vector<int> mergeDesc(vector<int>& asc, vector<int>& desc){
    vector<int> result;
    
    // Cast sizes to int so they match signed variables i and j safely
    int i = static_cast<int>(asc.size()) - 1;
    int j = 0;
    int desc_size = static_cast<int>(desc.size());

    // if both the vector has same size
    while(i >= 0 && j < desc_size){
        if(asc[i] > desc[j]){
            result.push_back(asc[i]);
            i--;
        }
        else{
            result.push_back(desc[j]);
            j++;
        }
    }

    // if asc vector size is more than desc
    while(i >= 0){
        result.push_back(asc[i]);
        i--;
    }

    // if desc vector size is more than asc
    while(j < desc_size){
        result.push_back(desc[j]);
        j++;
    }

    return result;
}

int main(){
    int n,m;
    cout << "Enter size of asc vector: ";
    cin >> n;
    vector<int> v1(n);
    
    // Changed loop variable to size_t to match v1.size()
    for(size_t i = 0; i < v1.size(); i++){
        cin >> v1[i];
    }
    
    cout << "Enter size of desc vector: ";
    cin >> m;
    vector<int> v2(m);
    
    // Changed loop variable to size_t to match v2.size()
    for(size_t j = 0; j < v2.size(); j++){
        cin >> v2[j];
    }

    // calling a function which will take one vector in asc and other in desc order
    vector<int> ans =  mergeDesc(v1,v2);

    for(auto val : ans){
        cout << val << " ";
    }

    return 0;
}