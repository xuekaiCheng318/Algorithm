#include<iostream>
#include<vector>
using namespace std;
int method(const vector<int> &price){
    int result=0;
    for(int i=0;i<price.size();i++){
        for(int j=i+1;j<price.size();j++){
            int temp=price[j]-price[i];
            if(temp>result){
                result=temp;

            }
        }
    }
    return result;
}
int main(){
    vector<int> price={1,2,5,4};
    int result=method(price);
    cout<<result;
}
