#include <iostream>
#include <vector>
#include <utility>
using namespace std;

void moveZero(vector<int>& nums) {
    int slow = 0;

    for (int fast = 0; fast < nums.size(); fast++) {
        // 快指针找到非零元素
        if (nums[fast] != 0) {
            // 将非零元素交换到慢指针的位置
            swap(nums[fast], nums[slow]);
            slow++;
        }
    }
}

int main() {
    vector<int> nums = {1, 1, 0, 3, 12};

    moveZero(nums);

    for (int num : nums) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}