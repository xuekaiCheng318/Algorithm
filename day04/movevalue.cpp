#include<iostream>
#include<vector>
using namespace std;
//原地移除数组中所有等于 val 的元素，返回剩余个数 k，前 k 项存放剩余元素。
int removeElement(vector<int>& nums, int val) {
     int slow=0;
     for(int fast=0;fast<nums.size();fast++){
        if(nums[fast]!=val){
            swap(nums[fast],nums[slow]);
            slow++;
        }
     }
     return slow;
}
int main(){
    vector<int> nums={3,1,3,2,3,5};
    int result=removeElement(nums,3);
    cout<<result<<endl;
}