#include<iostream>
#include<unordered_map>
#include<string>
using namespace std;
int lengthOfLongestSubstring(string s) {
        int result=0;
        for(int i=0;i<s.size();i++){
            unordered_map<char,int> mp;
            mp[s.at(i)]++;
            for(int j=i+1;j<s.size();j++){
                if(mp.count(s[j])){
                    break;
                }
                mp[s[j]]++;
            }
            result=result>mp.size()?result:mp.size();
        }
        return result;
 }
 //滑动窗口
 int lengthOfLongestSubstring1(const string& s) {
    unordered_map<char, int> mp;
    int left = 0;
    int result = 0;

    for (int right = 0; right < s.size(); right++) {

        // 如果出现重复字符，不断收缩左边界
        while (mp.count(s[right])) {
            mp.erase(s[left]);
            left++;
        }

        // 将当前字符加入哈希表
        mp[s[right]]++;

        // 更新最大长度
        result = max(result, right - left + 1);
    }

    return result;
}
 int main(){
    string s="aabbabc";
    int result=lengthOfLongestSubstring(s);
    cout<<result<<endl;
 }