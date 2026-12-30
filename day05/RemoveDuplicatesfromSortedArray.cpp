#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int removeDuplicates(vector<int>& nums) {
    //key：元素，value：下标
         if(nums.empty()){
        return 0;
    }

    int slow = 1;

    for(int fast = 1; fast < nums.size(); fast++){
        if(nums[fast] != nums[slow - 1]){
            nums[slow] = nums[fast];
            slow++;
        }
    }

    return slow;
}
int main(){
    vector<int> nums={1,1,2,3};
    int result=removeDuplicates(nums);
    cout<<result;
}