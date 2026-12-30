#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<int>> threeSum(vector<int>& nums) {
    vector<vector<int>> result;

    // 1. 排序
    sort(nums.begin(), nums.end());

    for (int i = 0; i < nums.size() - 2; i++) {

        // 2. 第一个数去重
        if (i > 0 && nums[i] == nums[i - 1]) {
            continue;
        }

        int left = i + 1;
        int right = nums.size() - 1;

        // 3. 双指针寻找另外两个数
        while (left < right) {

            int sum = nums[i] + nums[left] + nums[right];

            if (sum < 0) {
                left++;
            }
            else if (sum > 0) {
                right--;
            }
            else {
                // 4. 找到符合条件的三元组
                result.push_back({
                    nums[i], nums[left], nums[right]
                });

                left++;
                right--;

                // 5. 左指针去重
                while (left < right &&
                       nums[left] == nums[left - 1]) {
                    left++;
                }

                // 6. 右指针去重
                while (left < right &&
                       nums[right] == nums[right + 1]) {
                    right--;
                }
            }
        }
    }

    return result;
}

int main() {
    vector<int> nums = {-1, 0, 1, 2, -1, -4};

    vector<vector<int>> result = threeSum(nums);

    for (const auto& v : result) {
        cout << "[";

        for (int i = 0; i < v.size(); i++) {
            cout << v[i];

            if (i != v.size() - 1) {
                cout << ", ";
            }
        }

        cout << "]" << endl;
    }

    return 0;
}