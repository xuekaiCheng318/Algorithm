#include<iostream>
#include <unordered_map>
using namespace std;
int main() {
    int target=9;
    int arr[]={2,7,11,15};
    for(int i=0;i<4;i++){
        for(int j=i+1;j<4;j++){
            if(arr[i]+arr[j]==target){
                cout<<i<<" "<<j;
            }
        }
    }
    cout<<endl;
    unordered_map<int,int> mp;
    for(int i=0;i<4;i++){
        int complement=target-arr[i];
        if(mp.find(complement)!=mp.end()){
            cout<<mp[complement]<<" "<<i;
        }
        mp[arr[i]]=i;
    }

}