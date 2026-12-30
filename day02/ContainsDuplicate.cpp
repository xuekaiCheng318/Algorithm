//存在重复元素（Contains Duplicate）


//*给你一个整数数组 nums。

//如果任意一个数在数组中出现至少两次，返回 true；如果数组中每个元素都互不相同，返回 false。
#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
bool containsDuplicate(vector<int>& nums) {
    // 使用哈希表来存储已经出现过的元素
    unordered_set<int> seen;
    for (int num : nums) {
        if (seen.count(num)) {
            return true; // 如果元素已经存在，返回 true
        }
        seen.insert(num); // 否则，将元素加入哈希表
    }
    return false; // 如果没有重复元素，返回 false
}
int main(){
   vector<int> nums = {1, 2, 3, 4, 5, 1}; // 示例输入
   bool result = containsDuplicate(nums);
   cout << (result ? "true" : "false") << endl; // 输出结果
    
}



