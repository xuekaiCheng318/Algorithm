# Algorithm

记录自己按天完成的算法题，全部使用 C++ 实现。每个 `dayXX` 目录对应一天，源码文件以题目命名，内含示例输入和 `main`，可直接编译运行。

- 当前进度：5 天，15 个 C++ 源文件，12 道不同题目
- 涉及知识点：双指针、滑动窗口、哈希表、排序与去重
- 编译运行示例：`g++ -std=c++17 day05/3Sum.cpp -o 3Sum && ./3Sum`

## 按天记录

| 目录 | 文件 | LeetCode | 题目 | 核心思路 | 时间复杂度 |
|---|---|---|---|---|---|
| day01 | `add.cpp` | 1 | 两数之和 | 暴力枚举 + `unordered_map` 一次遍历对照实现 | O(n²) / O(n) |
| day01 | `movesame.cpp` | 26 | 删除有序数组中的重复项 | 快慢指针原地保留首次出现的元素 | O(n) |
| day01 | `swapzerp.cpp` | 283 | 移动零 | 快慢指针，遇非零元素交换到左侧 | O(n) |
| day02 | `BestTimetoBuyandSellStock.cpp` | 121 | 买卖股票的最佳时机 | 暴力枚举买入、卖出日期求最大利润 | O(n²) |
| day02 | `ContainsDuplicate.cpp` | 217 | 存在重复元素 | `unordered_set` 记录已出现元素 | O(n) |
| day02 | `TwoSum.cpp` | 1 | 两数之和 | `unordered_map` 存下标，查补数 | O(n) |
| day03 | `demo1.cpp` | 242 | 有效的字母异位词 | 字符计数表相互抵消后检查是否全为 0 | O(n) |
| day03 | `lengthOfLongestSubstring.cpp` | 3 | 无重复字符的最长子串 | 暴力枚举 + 滑动窗口两种实现 | O(n²) / O(n) |
| day03 | `movezero.cpp` | 283 | 移动零 | 封装 `moveZero` 函数，快慢指针交换 | O(n) |
| day04 | `huiwen.cpp` | 125 | 验证回文串 | 双指针跳过非字母数字字符，统一大小写比较 | O(n) |
| day04 | `maxArea.cpp` | 11 | 盛最多水的容器 | 暴力枚举 + 双指针向中间收缩两种实现 | O(n²) / O(n) |
| day04 | `movevalue.cpp` | 27 | 移除元素 | 快慢指针原地交换，返回剩余元素个数 | O(n) |
| day05 | `3Sum.cpp` | 15 | 三数之和 | 排序后固定第一个数，双指针找另外两个数并去重 | O(n²) |
| day05 | `RemoveDuplicatesfromSortedArray.cpp` | 26 | 删除有序数组中的重复项 | 快慢指针，与已保留的末尾元素比较去重 | O(n) |
| day05 | `ReverseString.cpp` | 344 | 反转字符串 | 左右双指针原地交换 | O(n) |

## 题目索引（按题号）

| 题号 | 题目 | 对应文件 |
|---:|---|---|
| 1 | 两数之和 | `day01/add.cpp`、`day02/TwoSum.cpp` |
| 3 | 无重复字符的最长子串 | `day03/lengthOfLongestSubstring.cpp` |
| 11 | 盛最多水的容器 | `day04/maxArea.cpp` |
| 15 | 三数之和 | `day05/3Sum.cpp` |
| 26 | 删除有序数组中的重复项 | `day01/movesame.cpp`、`day05/RemoveDuplicatesfromSortedArray.cpp` |
| 27 | 移除元素 | `day04/movevalue.cpp` |
| 121 | 买卖股票的最佳时机 | `day02/BestTimetoBuyandSellStock.cpp` |
| 125 | 验证回文串 | `day04/huiwen.cpp` |
| 217 | 存在重复元素 | `day02/ContainsDuplicate.cpp` |
| 242 | 有效的字母异位词 | `day03/demo1.cpp` |
| 283 | 移动零 | `day01/swapzerp.cpp`、`day03/movezero.cpp` |
| 344 | 反转字符串 | `day05/ReverseString.cpp` |

## 说明

- 只保留 `.cpp` 源码与文档，编译产生的 `.exe` 可执行文件已通过 `.gitignore` 忽略。
- 部分题目在同一天或不同天写了多个版本（如暴力解与优化解、函数封装版），一并保留以便对照。
