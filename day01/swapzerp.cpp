#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> arr={1,2,0,0,5};
    int slow=0;
    for(int fast=0;fast<arr.size();fast++){
        if(arr[fast]!=0){
            swap(arr[slow],arr[fast]);
            slow++;
        }
    }
    for(auto i:arr){
        cout<<i<<" ";
    }
}