//如果在将所有大写字符转换为小写字符、并移除所有非字母和非数字字符之后，短语正着读和反着读都一样。则可以认为该短语是一个 回文串 。

//字母和数字都属于字母数字字符。

//给你一个字符串 s，如果它是 回文串 ，返回 true ；否则，返回 false 。
#include<iostream>
#include<vector>
#include<string>
#include <cctype>
using namespace std;
bool huiwen(string s){

    int left=0;
    int right=s.size()-1;
    while(left<right){
        while (left < right && !isalnum(s[left])) {
            left++;
        }

        // 跳过右边的非字母数字字符
        while (left < right && !isalnum(static_cast<unsigned char>(s[right]))) {
            right--;
        }
        if(tolower(s[left]) != tolower(s[right])){
            return false;
        }
        left++;
        right--;
    }
    return true;
}
int main(){
    string s="abcba";
    bool result=huiwen(s);
    char a='a';
    cout<<result<<endl;
    cout<<tolower(a);
}