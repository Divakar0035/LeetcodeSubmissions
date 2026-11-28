# Count and Say

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Medium |
| **Language** | cpp |
| **Solved On** | November 28, 2026 |
| **Tags** | String |
| **Link** | [View Problem](https://leetcode.com/problems/count-and-say/) |
| **Runtime** | 6 ms |
| **Memory** | 9.9 MB |

## Problem Description

<p>The <strong>count-and-say</strong> sequence is a sequence of digit strings defined by the recursive formula:</p>

<ul>
	<li><code>countAndSay(1) = "1"</code></li>
	<li><code>countAndSay(n)</code> is the run-length encoding of <code>countAndSay(n - 1)</code>.</li>
</ul>

<p><a href="http://en.wikipedia.org/wiki/Run-length_encoding" target="_blank">Run-length encoding</a> (RLE) is a string compression method that works by replacing each maximal group of consecutive identical characters with the concatenation of the length of the group followed by the character itself. For example, to compress the string <code>"3322251"</code> we replace <code>"33"</code> with <code>"23"</code>, replace <code>"222"</code> with <code>"32"</code>, replace <code>"5"</code> with <code>"15"</code>, and replace <code>"1"</code> with <code>"11"</code>. Thus the compressed string becomes <code>"23321511"</code>.</p>

<p>Given a positive integer <code>n</code>, return <em>the </em><code>n<sup>th</sup></code><em> element of the <strong>count-and-say</strong> sequence</em>.</p>

<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground">C++</button></span></span><strong class="example">Example 1:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">n = 4</span></p>

<p><strong>Output:</strong> <span class="example-io">"1211"</span></p>

<p><strong>Explanation:</strong></p>

<pre>countAndSay(1) = "1"
countAndSay(2) = RLE of "1" = "11"
countAndSay(3) = RLE of "11" = "21"
countAndSay(4) = RLE of "21" = "1211"
</pre>
</div>

<p><strong class="example">Example 2:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">n = 1</span></p>

<p><strong>Output:</strong> <span class="example-io">"1"</span></p>

<p><strong>Explanation:</strong></p>

<p>This is the base case.</p>
</div>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= n &lt;= 30</code></li>
</ul>

<p>&nbsp;</p>
<strong>Follow up:</strong> Could you solve it iteratively?

##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: ✅ C++ || EASY || DETAILED EXPLAINATION || OPTIMIZED
**Author**: [@ayushsenapati123](https://leetcode.com/ayushsenapati123/)
**Upvotes**: 134 👍
**Link**: [View Original Post](https://leetcode.com/problems/count-and-say/solutions/2716207/)

---

**PLEASE UPVOTE IF YOU FIND MY APPROACH HELPFUL, MEANS A LOT \uD83D\uDE0A**

**Intuition :**
```
n = 1: return 1 is the base case
n = 2: return count of last entry i.e. 1 1
n = 3: return count of last entry i.e. two 1\'s so 21
n = 4: we have one 2 and one 1 so 1211
n = 5: , we have one 1 and one 2 and two 1\'s so -> 111221
n = 6: we have three 1\'s, two 2\'s and one 1 so -> 312211
n = 7: we have one 3, one 1, two 2\'s and two 1\'s -> 13112221
...
n = i: return counts in front of the number for entry of i-1 case
```

**The following are sequence from n=1 to n=10:**
```
 1.     1
 2.     11
 3.     21
 4.     1211
 5.     111221 
 6.     312211
 7.     13112221
 8.     1113213211
 9.     31131211131221
 10.   13211311123113112211
```
credits for sequences @xin15

**Ques)** What does `s=s+"&"` means, why do we add "&" at the end?
**Ans =>** Whenever we get a character that is unequal to the previous character,we add the previous add our answer for the previous number to the string temp. So for the last number in the string we wont get any inequality and hence it wont get added to string temp. This is why we added a random character at the end so that random character becomes unequal to the last character of the actual string and we could get the desired answer.

Take example "1211".
Here you can not count the last \'1\'.

But you can in this example "1211$"
if(s[j]==s[j-1]){
      cnt++;
}
to count the last one you\'ve to include an ending character.

```
class Solution {
public:
    string countAndSay(int n) {
        // base case
        if(n==1)
            return "1";
        if(n==2)
            return "11";
        
        // take a string equals 11
        string str = "11";
        
        // now we need the value of nth term so we loop from 3 -> n
        for(int i=3; i<=n ; i++)
        {
            // temp will have the ans of the next iteration i.e value of the next ith data
            string temp = "";
            str = str+"&"; // add a delimeter at the end
            int cnt = 1; // counter 
            
            // now loop from 1st value to last value
            for(int j = 1; j<str.length(); j++)
            {
                // this condition should be satisfied, if not that means new number has started occurring
                if(str[j]!=str[j-1])
                {
                    temp = temp + to_string(cnt); // add the counter to temp
                    temp = temp + str[j-1]; // add the data of the counter
                    cnt = 1; // reset the counter to 1
                }
                else
                    cnt++; // just count the freq of that number
            }
            
            // after one complete traversal, make str equal to temp;
            str = temp;
        }
        
    return str;
    }
};
```

![image](https://assets.leetcode.com/users/images/cda3b0c2-39b5-43e1-99dd-0f8086af8ee6_1666055856.180599.png)


</details>
