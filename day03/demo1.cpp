#include<iostream>
#include<string>
#include<unordered_map>
#include <algorithm>
using namespace std;
bool method(string a,string b){
    if(a.size() != b.size()){
        return false;
    }
    unordered_map<char,int> mp;
    for(auto it=a.begin();it!=a.end();it++){
      char c=*it;
      mp[c]++;
    }
    for(auto it=b.begin();it!=b.end();it++){
      char c=*it;
      mp[c]--;
    }
   for(auto it=mp.begin();it!=mp.end();it++){
    if(it->second != 0){
        return false;
    }
}
    return true;
}
int main(){
   string  a="app";
    string b="ppa";
    bool reslut=method(a,b);
    cout<<reslut<<endl;
}