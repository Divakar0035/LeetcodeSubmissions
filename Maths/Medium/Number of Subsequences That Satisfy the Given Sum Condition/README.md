# Number of Subsequences That Satisfy the Given Sum Condition

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Medium |
| **Language** | cpp |
| **Solved On** | December 8, 2026 |
| **Tags** | Array, Two Pointers, Binary Search, Sorting |
| **Link** | [View Problem](https://leetcode.com/problems/number-of-subsequences-that-satisfy-the-given-sum-condition/) |
| **Runtime** | 31 ms |
| **Memory** | 54.2 MB |

## Problem Description

<p>You are given an array of integers <code>nums</code> and an integer <code>target</code>.</p>

<p>Return <em>the number of <strong>non-empty</strong> subsequences of </em><code>nums</code><em> such that the sum of the minimum and maximum element on it is less or equal to </em><code>target</code>. Since the answer may be too large, return it <strong>modulo</strong> <code>10<sup>9</sup> + 7</code>.</p>

<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground">C++</button></span></span><strong class="example">Example 1:</strong></p>

<pre><strong>Input:</strong> nums = [3,5,6,7], target = 9
<strong>Output:</strong> 4
<strong>Explanation:</strong> There are 4 subsequences that satisfy the condition.
[3] -&gt; Min value + max value &lt;= target (3 + 3 &lt;= 9)
[3,5] -&gt; (3 + 5 &lt;= 9)
[3,5,6] -&gt; (3 + 6 &lt;= 9)
[3,6] -&gt; (3 + 6 &lt;= 9)
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre><strong>Input:</strong> nums = [3,3,6,8], target = 10
<strong>Output:</strong> 6
<strong>Explanation:</strong> There are 6 subsequences that satisfy the condition. (nums can have repeated numbers).
[3] , [3] , [3,3], [3,6] , [3,6] , [3,3,6]
</pre>

<p><strong class="example">Example 3:</strong></p>

<pre><strong>Input:</strong> nums = [2,3,3,4,6,7], target = 12
<strong>Output:</strong> 61
<strong>Explanation:</strong> There are 63 non-empty subsequences, two of them do not satisfy the condition ([6,7], [7]).
Number of valid subsequences (63 - 2 = 61).
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= nums.length &lt;= 10<sup>5</sup></code></li>
	<li><code>1 &lt;= nums[i] &lt;= 10<sup>6</sup></code></li>
	<li><code>1 &lt;= target &lt;= 10<sup>6</sup></code></li>
</ul>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: Image Explanation🏆- [Binary Exponentiation || Two Pointers || Pre-Computation] - C++/Java/Python
**Author**: [@aryan_0077](https://leetcode.com/aryan_0077/)
**Upvotes**: 161 👍
**Link**: [View Original Post](https://leetcode.com/problems/number-of-subsequences-that-satisfy-the-given-sum-condition/solutions/3491280/)

---

# Video Solution (`Aryan Mittal`) - Link in LeetCode Profile
`Number of Subsequences That Satisfy the Given Sum Condition` by `Aryan Mittal`
![lc.png](https://assets.leetcode.com/users/images/9bfb5b4d-5bca-4a80-a9dd-ee595173341f_1683338481.6511838.png)


# Approach & Intution
![image.png](https://assets.leetcode.com/users/images/fbca2324-1293-4396-bc9c-2dbe90822e0e_1683337685.211683.png)
![image.png](https://assets.leetcode.com/users/images/96adf4c9-9b58-4c58-ba2b-4a369f5f404f_1683337701.119572.png)
![image.png](https://assets.leetcode.com/users/images/251f9159-819d-4ff2-93f1-5fcd425c9d4f_1683337711.565151.png)
![image.png](https://assets.leetcode.com/users/images/56f1664b-82f1-41ab-9719-3e5442379bb2_1683337721.7740104.png)


# How to Code in Different ways
![image.png](https://assets.leetcode.com/users/images/4f181dfb-67fd-4e7f-a835-05faa28b455c_1683337759.7798407.png)
![image.png](https://assets.leetcode.com/users/images/33227fb3-fc12-4821-b094-ac0f2eb25dc6_1683337769.2874224.png)
![image.png](https://assets.leetcode.com/users/images/8324f714-7b16-4179-a125-b2c360b7a4cb_1683337775.951145.png)
![image.png](https://assets.leetcode.com/users/images/eb8d42c9-5765-4028-b3e2-6ef7c3426c59_1683337784.789647.png)
![image.png](https://assets.leetcode.com/users/images/edc5e67d-9d95-46af-87c3-79ab1e68df45_1683337792.1496615.png)
![image.png](https://assets.leetcode.com/users/images/005a09f7-6a51-4dd6-96c8-cbb970850777_1683337808.316917.png)
![image.png](https://assets.leetcode.com/users/images/f44f8803-525f-46c4-8409-43443f71d762_1683337821.069586.png)



# Code
```C++ []
class Solution {
public:
    int numSubseq(vector<int>& nums, int target) {
        int res = 0, mod = 1000000007, l = 0, r = nums.size() - 1;
        vector<int> pre = {1};
        for (auto i = 1; i <= nums.size(); ++i)
            pre.push_back((pre.back() << 1) % mod);   
                
        sort(begin(nums), end(nums));
        
        while (l <= r) {
            if (nums[l] + nums[r] > target) {
                r--;
            } else {
                res = (res + pre[r - l++]) % mod;
            }
        }

        return res;
    }
};
```
```Java []
class Solution {
    public int numSubseq(int[] nums, int target) {
        int res = 0, mod = 1000000007, l = 0, r = nums.length - 1;
        List<Integer> pre = new ArrayList<>();
        pre.add(1);
        for (int i = 1; i <= nums.length; ++i) {
            pre.add((pre.get(i - 1) << 1) % mod);
        }

        Arrays.sort(nums);

        while (l <= r) {
            if (nums[l] + nums[r] > target) {
                r--;
            } else {
                res = (res + pre.get(r - l++)) % mod;
            }
        }

        return res;
    }
}
```
```Python []
class Solution:
    def numSubseq(self, nums: List[int], target: int) -> int:
        res, mod = 0, 1000000007
        l, r = 0, len(nums) - 1
        pre = [1]
        for i in range(1, len(nums) + 1):
            pre.append((pre[-1] << 1) % mod)
                
        nums.sort()
        
        while l <= r:
            if nums[l] + nums[r] > target:
                r -= 1
            else:
                res = (res + pre[r - l]) % mod
                l += 1

        return res
```

</details>
