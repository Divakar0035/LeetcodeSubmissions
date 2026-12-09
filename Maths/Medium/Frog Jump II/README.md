# Frog Jump II

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Medium |
| **Language** | cpp |
| **Solved On** | December 9, 2026 |
| **Tags** | Array, Binary Search, Greedy |
| **Link** | [View Problem](https://leetcode.com/problems/frog-jump-ii/) |
| **Runtime** | 1 ms |
| **Memory** | 68.8 MB |

## Problem Description

<p>You are given a <strong>0-indexed</strong> integer array <code>stones</code> sorted in <strong>strictly increasing order</strong> representing the positions of stones in a river.</p>

<p>A frog, initially on the first stone, wants to travel to the last stone and then return to the first stone. However, it can jump to any stone <strong>at most once</strong>.</p>

<p>The <strong>length</strong> of a jump is the absolute difference between the position of the stone the frog is currently on and the position of the stone to which the frog jumps.</p>

<ul>
	<li>More formally, if the frog is at <code>stones[i]</code> and is jumping to <code>stones[j]</code>, the length of the jump is <code>|stones[i] - stones[j]|</code>.</li>
</ul>

<p>The <strong>cost</strong> of a path is the <strong>maximum length of a jump</strong> among all jumps in the path.</p>

<p>Return <em>the <strong>minimum</strong> cost of a path for the frog</em>.</p>

<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground">C++</button></span></span><strong class="example">Example 1:</strong></p>
<img alt="" src="https://assets.leetcode.com/uploads/2026/02/23/2498_ex0.png" style="width: 500px; height: 190px;">
<pre><strong>Input:</strong> stones = [0,2,5,6,7]
<strong>Output:</strong> 5
<strong>Explanation:</strong> The above figure represents one of the optimal paths the frog can take.
The cost of this path is 5, which is the maximum length of a jump.
Since it is not possible to achieve a cost of less than 5, we return it.
</pre>

<p><strong class="example">Example 2:</strong></p>
<img alt="" src="https://assets.leetcode.com/uploads/2026/02/23/2498_ex1.png" style="width: 500px; height: 190px;">
<pre><strong>Input:</strong> stones = [0,3,9]
<strong>Output:</strong> 9
<strong>Explanation:</strong> 
The frog can jump directly to the last stone and come back to the first stone. 
In this case, the length of each jump will be 9. The cost for the path will be max(9, 9) = 9.
It can be shown that this is the minimum achievable cost.
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>2 &lt;= stones.length &lt;= 10<sup>5</sup></code></li>
	<li><code>0 &lt;= stones[i] &lt;= 10<sup>9</sup></code></li>
	<li><code>stones[0] == 0</code></li>
	<li><code>stones</code> is sorted in a strictly increasing order.</li>
</ul>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: Detailed Explanation Greedy Algorithm ( O(n) time , O(1) space )
**Author**: [@prathamn1](https://leetcode.com/prathamn1/)
**Upvotes**: 10 👍
**Link**: [View Original Post](https://leetcode.com/problems/frog-jump-ii/solutions/2898192/)

---

# Intuition
<!-- Describe your first thoughts on how to solve this problem. -->
First of all it is always optimal to jump at alternate stones so that the length of each jump can be as minimum as possible, keeping in mind that we have to return back also.

suppose we have 5 stones kept at 0,1,2,3,4 positon respectively. so travelling from
0 -> 1 -> 2 -> 3 -> 4 will take 4-> 0 to return back means maximum jump=4
0 -> 2 -> 4 will take 4-> 3 -> 1 -> 0 to return back means maximum jump=2

so it is always optimal to take alternate stones for jump.


# Approach
<!-- Describe your approach to solving the problem. -->

**Odd Stones**
Now suppose we have 5 stones as a,b,c,d,e
so one path can be 
a -> c -> e and e -> d -> b -> a
so here the jump value would be absolute value of -:
*c-a , e-c , e-d , d- b , b-a*

**Even Stones**
Now suppose we have 6 stones as a,b,c,d,e,f
so one path can be 
a -> c -> e -> f and f -> d -> b -> a
so here the jumps would be  value of -:
*c-a , e-c , f-e , f-d , d-b , b-a*

---

So from above we see that the differece of stone values which matters to us from the stone array [0,1,2, ... , n-1,n] are :

one unit jump : 0->1 and n->(n-1).

Two unit jump : 2->0, 3->1 , 4->2 , ... ,(n-1)-> (n-1)-2, n->n-2.
 or all the valid \'-2\' jumps
# Complexity
- Time complexity:
<!-- Add your time complexity here, e.g. $$O(n)$$ -->
We are traversing the array one time so 
    **$$O(n)$$**

- Space complexity:
<!-- Add your space complexity here, e.g. $$O(n)$$ -->
Only one extra variable ans is used to store the maximum jump so ,
    **$$O(1)$$**

# Code
```
class Solution {
public:
    int maxJump(vector<int>& stones) {
        int n=stones.size();
        //one unit jumps as stones.size()>=2
        int ans=max(stones[1]-stones[0],stones[n-1]-stones[n-2]);
        for(int i=0;i<n;i++) {
            if(i-2>=0) {
                ans=max(ans,stones[i]-stones[i-2]);
            }
        }
        return ans;
    }
};
```
Please upvote if you like it!


</details>
