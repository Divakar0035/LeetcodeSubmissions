# House Robber

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Medium |
| **Language** | cpp |
| **Solved On** | December 12, 2026 |
| **Tags** | Array, Dynamic Programming |
| **Link** | [View Problem](https://leetcode.com/problems/house-robber/) |
| **Runtime** | 1 ms |
| **Memory** | 10.5 MB |

## Problem Description

<p>You are a professional robber planning to rob houses along a street. Each house has a certain amount of money stashed, the only constraint stopping you from robbing each of them is that adjacent houses have security systems connected and <b>it will automatically contact the police if two adjacent houses were broken into on the same night</b>.</p>

<p>Given an integer array <code>nums</code> representing the amount of money of each house, return <em>the maximum amount of money you can rob tonight <b>without alerting the police</b></em>.</p>

<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground">C++</button></span></span><strong class="example">Example 1:</strong></p>

<pre><strong>Input:</strong> nums = [1,2,3,1]
<strong>Output:</strong> 4
<strong>Explanation:</strong> Rob house 1 (money = 1) and then rob house 3 (money = 3).
Total amount you can rob = 1 + 3 = 4.
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre><strong>Input:</strong> nums = [2,7,9,3,1]
<strong>Output:</strong> 12
<strong>Explanation:</strong> Rob house 1 (money = 2), rob house 3 (money = 9) and rob house 5 (money = 1).
Total amount you can rob = 2 + 9 + 1 = 12.
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= nums.length &lt;= 100</code></li>
	<li><code>0 &lt;= nums[i] &lt;= 400</code></li>
</ul>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: ✅Beats 100% - C++/Java/Python/JS - Explained with [ Video ] - Dynamic Programming - Space Optimized
**Author**: [@lancertech6](https://leetcode.com/lancertech6/)
**Upvotes**: 175 👍
**Link**: [View Original Post](https://leetcode.com/problems/house-robber/solutions/4600148/)

---

![Screenshot 2024-01-21 060855.png](https://assets.leetcode.com/users/images/86970a81-7d2e-4bb8-82a6-cbc978f4f3fd_1705797602.9364495.png)

# YouTube Video Explanation:

<!-- **If you want a video for this question please write in the comments** -->

<!-- https://www.youtube.com/watch?v=ujU-jeO1v-k -->

https://youtu.be/ZsSvSM8MDVU

**\uD83D\uDD25 Please like, share, and subscribe to support our channel\'s mission of making complex concepts easy to understand.**

Subscribe Link: https://www.youtube.com/@leetlogics/?sub_confirmation=1

*Subscribe Goal: 1600 Subscribers*
*Current Subscribers: 1513*

---

# Intuition
<!-- Describe your first thoughts on how to solve this problem. -->
The problem can be solved by dynamic programming, considering the two scenarios at each house: whether to rob it or not. The goal is to maximize the total amount of money robbed without alerting the police.

# Approach
<!-- Describe your approach to solving the problem. -->
1. Use two variables, `rob` and `norob`, to keep track of the maximum amount of money robbed with or without robbing the current house.
2. Iterate through each house, and at each step, calculate the maximum amount of money if the current house is robbed (`newRob`) and if it is not robbed (`newNoRob`).
3. Update `rob` and `norob` for the next iteration.
4. The final result is the maximum amount between the two scenarios: robbing the last house or not robbing it.

# Complexity
- Time Complexity: O(N), where N is the number of houses.
- Space Complexity: O(1), as we use constant space for variables `rob` and `norob`.

# Code
```java []
class Solution {
    public int rob(int[] nums) {
        int rob = 0;
        int norob = 0;
        for (int i = 0; i < nums.length; i ++) {
            int newRob = norob + nums[i];
            int newNoRob = Math.max(norob, rob);
            rob = newRob;
            norob = newNoRob;
        }
        return Math.max(rob, norob);
    }
}
```
```C++ []
class Solution {
public:
    int rob(vector<int>& nums) {
        int rob = 0;
        int norob = 0;
        for (int i = 0; i < nums.size(); i++) {
            int newRob = norob + nums[i];
            int newNoRob = max(norob, rob);
            rob = newRob;
            norob = newNoRob;
        }
        return max(rob, norob);
    }
};
```
```Python []
class Solution(object):
    def rob(self, nums):
        rob, norob = 0, 0
        for num in nums:
            newRob = norob + num
            newNoRob = max(norob, rob)
            rob, norob = newRob, newNoRob
        return max(rob, norob)
        
```
```JavaScript []
/**
 * @param {number[]} nums
 * @return {number}
 */
var rob = function(nums) {
    let rob = 0;
    let norob = 0;
    for (let i = 0; i < nums.length; i++) {
        let newRob = norob + nums[i];
        let newNoRob = Math.max(norob, rob);
        rob = newRob;
        norob = newNoRob;
    }
    return Math.max(rob, norob);
};
```
![upvote.png](https://assets.leetcode.com/users/images/48847a91-43bc-4320-86a6-dec801b43798_1705797814.0466936.png)


</details>
