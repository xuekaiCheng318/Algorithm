#include <iostream>
#include <vector>
using namespace std;

int main() {

    vector<int> nums = {2, 2, 2, 2, 2};

    // 在这里实现双指针
    int slow = 0;
    for (int fast = 1; fast < nums.size(); fast++) {
        if (nums[fast] != nums[slow]) {
            slow++;
            nums[slow] = nums[fast];
        }
    }
    // 打印去重后的数组
    for (int i = 0; i <= slow; i++) {
        cout << nums[i] << " ";
    }
    return 0;
}