# Maximum Number of Coins You Can Get

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Medium |
| **Language** | cpp |
| **Solved On** | December 27, 2026 |
| **Link** | [View Problem](https://leetcode.com/problems/maximum-number-of-coins-you-can-get/) |
| **Runtime** | 31 ms |
| **Memory** | 57.1 MB |

## Problem Description

<p>There are <code>3n</code> piles of coins of varying size, you and your friends will take piles of coins as follows:</p>

<ul>
	<li>In each step, you will choose <strong>any </strong><code>3</code> piles of coins (not necessarily consecutive).</li>
	<li>Of your choice, Alice will pick the pile with the maximum number of coins.</li>
	<li>You will pick the next pile with the maximum number of coins.</li>
	<li>Your friend Bob will pick the last pile.</li>
	<li>Repeat until there are no more piles of coins.</li>
</ul>

<p>Given an array of integers <code>piles</code> where <code>piles[i]</code> is the number of coins in the <code>i<sup>th</sup></code> pile.</p>

<p>Return the maximum number of coins that you can have.</p>

<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground">C++</button></span></span><strong class="example">Example 1:</strong></p>

<pre><strong>Input:</strong> piles = [2,4,1,2,7,8]
<strong>Output:</strong> 9
<strong>Explanation: </strong>Choose the triplet (2, 7, 8), Alice Pick the pile with 8 coins, you the pile with <strong>7</strong> coins and Bob the last one.
Choose the triplet (1, 2, 4), Alice Pick the pile with 4 coins, you the pile with <strong>2</strong> coins and Bob the last one.
The maximum number of coins which you can have are: 7 + 2 = 9.
On the other hand if we choose this arrangement (1, <strong>2</strong>, 8), (2, <strong>4</strong>, 7) you only get 2 + 4 = 6 coins which is not optimal.
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre><strong>Input:</strong> piles = [2,4,5]
<strong>Output:</strong> 4
</pre>

<p><strong class="example">Example 3:</strong></p>

<pre><strong>Input:</strong> piles = [9,8,7,6,5,1,2,3,4]
<strong>Output:</strong> 18
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>3 &lt;= piles.length &lt;= 10<sup>5</sup></code></li>
	<li><code>piles.length % 3 == 0</code></li>
	<li><code>1 &lt;= piles[i] &lt;= 10<sup>4</sup></code></li>
</ul>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: ✅ Beats 100% - Explained with [ Video ] - Modified Counting Sort - Visualized Too
**Author**: [@lancertech6](https://leetcode.com/lancertech6/)
**Upvotes**: 57 👍
**Link**: [View Original Post](https://leetcode.com/problems/maximum-number-of-coins-you-can-get/solutions/4322618/)

---

![Screenshot 2023-11-24 074850.png](https://assets.leetcode.com/users/images/bfd8b585-a425-4e3c-8c61-8718b8df1478_1700792368.1660724.png)

# YouTube Video Explanation:

[https://youtu.be/SNHWDGCLLVA](https://youtu.be/SNHWDGCLLVA)

**\uD83D\uDD25 Please like, share, and subscribe to support our channel\'s mission of making complex concepts easy to understand.**

Subscribe Link: https://www.youtube.com/@leetlogics/?sub_confirmation=1

*Subscribe Goal: 400 Subscribers*
*Current Subscribers: 392*

---

<!-- # Example Explanation
Below is an explanation of the provided logic using tables. I\'ve simplified the `freq` array for demonstration purposes:

### Explanation:

#### Input:
Suppose we have the input `piles = [2, 4, 1, 2, 7, 8]`.


#### Step 1: Find the Maximum Value
We find the maximum value in the `piles` array, which is 8.

#### Step 2: Frequency Array (`freq`)

Suppose the simplified `freq` array looks like this:

| Index | 0 | 1 | 2 | 3 | 4 | 5 | 6 | 7 | 8 |
|-------|---|---|---|---|---|---|---|---|---|
| Freq  | 0 | 1 | 2 | 0 | 1 | 0 | 0 | 1 | 1 |

It represents the frequency of each number in the `piles` array.

#### Step 3: Choose Piles
We start choosing piles based on the rules. In each step, we choose three piles.

1. First triplet: (8, 7, 2)
   - Alice picks the maximum: 8
   - You pick the next maximum: 7
   - Bob picks the last one: 2
   - Total coins: 8 + 7 = 15

2. Second triplet: (4, 1, 2)
   - Alice picks the maximum: 4
   - You pick the next maximum: 2
   - Bob picks the last one: 1
   - Total coins: 4 + 2 = 6


#### Result:
The maximum number of coins you can have is 7+2 = 9.

I hope this helps in understanding the logic!

--- -->
# Intuition
<!-- Describe your first thoughts on how to solve this problem. -->
The goal is to maximize the total number of coins you can have based on a specific selection process. You can choose any 3 piles of coins in each step, and Alice, you, and Bob will pick one pile each in a specific order. The strategy is to select piles that maximize your total number of coins.

# Approach
<!-- Describe your approach to solving the problem. -->
1. Find the maximum number of coins in any pile (`max`).
2. Create an array `freq` to store the frequency of each number of coins.
3. Iterate through the `piles` array and populate the `freq` array.
4. Initialize variables: `coins` to store the total number of coins you have, `chance` to keep track of the remaining opportunities to choose piles, `turn` to determine whose turn it is to choose, and `i` to iterate from the maximum number of coins.
5. While you still have chances to choose piles (`chance != 0`):
   - If it\'s your turn (`turn == 1`) and there are piles with the current number of coins (`freq[i] > 0`):
     - Deduct one chance.
     - Switch the turn to the next person.
     - Add the current number of coins to your total.
     - Decrease the frequency of the chosen pile.
   - If it\'s not your turn or there are no piles with the current number of coins:
     - Move to the next lower number of coins.
6. Return the total number of coins you have.

# Complexity
- The time complexity is O(n), where n is the length of the `piles` array.
- The space complexity is O(max), where max is the maximum number of coins in any pile.

# Code
## Java
```
class Solution {
    public int maxCoins(int[] piles) {
        int max = 0;
        int n = piles.length;

        for(int i : piles)
        {
            if(max < i) max = i;
        }

        int[] freq = new int[max+1];

        for(int i : piles)
        {
            freq[i]++;
        }
        
        int coins = 0;
        int chance = n / 3;

        int turn = 1;
        int i = max;

        while(chance != 0){
            if(freq[i] > 0){
                if(turn == 1) turn = 0;
                else {
                    chance--;
                    turn = 1;
                    coins += i;
                }
                freq[i]--;
            }else{
                i--;
            }
        }

        return coins;
    }
}
```
## C++
```
class Solution {
public:
    int maxCoins(vector<int>& piles) {
        int max = 0;
        int n = piles.size();

        for (int i : piles) {
            if (max < i) max = i;
        }
        vector<int> freq(max + 1, 0);

        for (int i : piles) {
            freq[i]++;
        }

        int coins = 0;
        int chance = n / 3;

        int turn = 1;
        int i = max;

        while (chance != 0) {
            if (freq[i] > 0) {
                if (turn == 1) turn = 0;
                else {
                    chance--;
                    turn = 1;
                    coins += i;
                }
                freq[i]--;
            } else {
                i--;
            }
        }

        return coins;
    }
};
```
## Python
```
class Solution(object):
    def maxCoins(self, piles):
        max_val = max(piles)
        freq = [0] * (max_val + 1)

        for i in piles:
            freq[i] += 1

        coins = 0
        chance = len(piles) // 3
        turn = 1
        i = max_val

        while chance != 0:
            if freq[i] > 0:
                if turn == 1:
                    turn = 0
                else:
                    chance -= 1
                    turn = 1
                    coins += i
                freq[i] -= 1
            else:
                i -= 1

        return coins
```
## JavaScript
```
var maxCoins = function(piles) {
    let max = 0;
    let n = piles.length;

    for (let i of piles) {
        if (max < i) max = i;
    }

    let freq = new Array(max + 1).fill(0);

    for (let i of piles) {
        freq[i]++;
    }

    let coins = 0;
    let chance = Math.floor(n / 3);
    let turn = 1;
    let i = max;

    while (chance !== 0) {
        if (freq[i] > 0) {
            if (turn === 1) turn = 0;
            else {
                chance--;
                turn = 1;
                coins += i;
            }
            freq[i]--;
        } else {
            i--;
        }
    }

    return coins;
};
```
![upvote1.jpeg](https://assets.leetcode.com/users/images/4bda308c-f3c2-4243-877f-eec9d711311d_1700792243.2266896.jpeg)


</details>
