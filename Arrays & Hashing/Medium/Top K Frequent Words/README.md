# Top K Frequent Words

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Medium |
| **Language** | cpp |
| **Solved On** | December 27, 2026 |
| **Link** | [View Problem](https://leetcode.com/problems/top-k-frequent-words/) |
| **Runtime** | 3 ms |
| **Memory** | 17.3 MB |

## Problem Description

<p>Given an array of strings <code>words</code> and an integer <code>k</code>, return <em>the </em><code>k</code><em> most frequent strings</em>.</p>

<p>Return the answer <strong>sorted</strong> by <strong>the frequency</strong> from highest to lowest. Sort the words with the same frequency by their <strong>lexicographical order</strong>.</p>

<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground">C++</button></span></span><strong class="example">Example 1:</strong></p>

<pre><strong>Input:</strong> words = ["i","love","leetcode","i","love","coding"], k = 2
<strong>Output:</strong> ["i","love"]
<strong>Explanation:</strong> "i" and "love" are the two most frequent words.
Note that "i" comes before "love" due to a lower alphabetical order.
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre><strong>Input:</strong> words = ["the","day","is","sunny","the","the","the","sunny","is","is"], k = 4
<strong>Output:</strong> ["the","is","sunny","day"]
<strong>Explanation:</strong> "the", "is", "sunny" and "day" are the four most frequent words, with the number of occurrence being 4, 3, 2 and 1 respectively.
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= words.length &lt;= 500</code></li>
	<li><code>1 &lt;= words[i].length &lt;= 10</code></li>
	<li><code>words[i]</code> consists of lowercase English letters.</li>
	<li><code>k</code> is in the range <code>[1, The number of <strong>unique</strong> words[i]]</code></li>
</ul>

<p>&nbsp;</p>
<p><strong>Follow-up:</strong> Could you solve it in <code>O(n log(k))</code> time and <code>O(n)</code> extra space?</p>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: CPP | C++ | priority queue | Custom Comparator and Solution Explain || O(nLogk) Solution
**Author**: [@SVishal19](https://leetcode.com/SVishal19/)
**Upvotes**: 209 👍
**Link**: [View Original Post](https://leetcode.com/problems/top-k-frequent-words/solutions/1274279/)

---

```
/*
  Given a set of strings we have to print top k frequent strings.
  We have to return the array such that the string with highest frequency comes first and lower later.
  If two strings have the same frequency then they should be ordered in lexiographical order
  LeetCode Question: 692 - https://leetcode.com/problems/top-k-frequent-words/
*/

#include <bits/stdc++.h>
using namespace std;

/*
  This question is almost same as top k frequent numbers in the set. The only here is we have to maintain certain order with the strings too.
*/

#define psi pair<int, string>


/* 
  If you are not familier with how to declare a custom comparator function then you can have a read over this stackoverflow thread.
  https://stackoverflow.com/questions/16111337/declaring-a-priority-queue-in-c-with-a-custom-comparator/48587737

  Basically, you can do it in many ways out of which i feel the doing it with the class is the simpler. We can also do it with 
  lamdha function but for that we would have to make some more arrangements which declaring our pioirity queue.

  Type 1:
  auto myComparator = [](const psi &p1 const psi &p2){
    if(p1.first == p2.first) return p1.second < p2.second;

    return p1.first > p2.first;
  } 

  While declaring the priority queue
  priority_queue<psi, vector<psi>, decltype(myComparator)> anyName(myComparator)

  Type 2: If you want to declare a normal function and use it in the priority queue then it can be done in the following way
  bool myComparator(const psi &p2 const psi *p2) {
    if(p1.first == p2.first) return p1.second < p2.second;

    return p1.first > p2.first;
  }

  While declaring the priority queue you just have to give the pointer to the function
  priority_queue<psi, vector<psi>, decltype(&myComparator)> anyName(myComparator)
 */
class myComparator {
  public:
    bool operator() (const psi &p1, const psi &p2) {
      if(p1.first == p2.first) return p1.second < p2.second;
      
      return p1.first > p2.first;
    }

    /* Here the point to note is how we are writing the compare function. 
      We will return true for what type of order we want to maintain. The order will be seen from bottom to top.
      Actually there are many ways to understand but after seeing lot of ways i found the below one more understandable and easier.
      
      We will see the ordering from bottom to top. So, if i say that the order is ascending then it means that the smaller elements 
      will be at the bottom and the higher elements will be at the top. (I\'m taking tree representation of the heap, 
	  if you consider array representation then the higher values will be at right and lower at the left)

      Here if you are getting the doubt that - here the higher values are coming at the top and lower values are coming at the 
      bottom then it is max heap not min heap. Then please note that the priority queue that we have declared in the getTopKFreqStrings 
      is neither min heap nor max heap. 
      The working or the order in which the elements are stored in priority queue depends on the comparator function.

      General syntax to declare the priority queue is priority_queue<data_type, container, comparator>
      the default values for container is vector<data_type> and for comparator is less<data_type>. 
      It automatically take the datatype what to give.

      In case of max heap, we declare it as => priority_queue<int> maxHeap;
      Its basically a shorthand of this => priority_queue<int, vector<int>, less<int>> maxHeap; 
      we don\'t write the defualt values

      and in case of min heap we declare it as => priority_queue<int, vector<int> greater<int>> minHeap;

      note the comparator in both, its because of them the priority queue becomes min heap or max heap otherwise 
      from the name itself we can see (priority) so - to which elements we should give priority depends on the comparator function. 
      So, now lets come back to question

      So, as per the question we want the decreasing order for the frequency of the strings
      and increasing order in the lexiographical way
      so that the strings with the least frequency and cannot be fitted inside k can be poped.

      So, p1.first > p2.first will return true only when the frequency of first string is more than the second
      similary, p1.second < p2.second will return true when the string s1 in p1 is lexiographically smaller then string s2 in p2.
     */
};  

vector<string> getTopKFreqStrings(vector<string> &words, int k) {
  int n = words.size();

  /* First we will find the frequency of all the strings then we will keep track of the top k frequent strings with the help of priority queue */

  unordered_map<string, int> freq;

  for(string word : words) {
    freq[word]++;
  }

  priority_queue<psi, vector<psi>, myComparator> pq;
  /* Since here we want to order the elements in a different way we will write our own custom comparator function */
  /* For defining our own comparator function we would have to declare it in the class as done above */

  for(auto it : freq) {
    pq.push({it.second, it.first});

    if(pq.size() > k) {
      pq.pop();
    }
  }

  /* Now at this point the priority queue will contain the top k frequent elements or strings of the set */

  /* Since, we know that we want to find the top k frequent strings hence we can directly declare the size of the answer vector 
  and while psing we will get the strings in ascending order of the frequency hence we will put the strings from back side 
  so that we don\'t have to do an extra work to reverse the vector before returning  */
  vector<string> ans(k);
  int m = k-1;

  while(pq.size() > 0) {
    ans[m--] = pq.top().second;
    pq.pop();
  }

  return ans;
}

int main() {
  int n, k;
  cin >> n >> k;

  vector<string> arr(n);
  for(int i=0; i<n; i++) {
    string s; cin >> s;
    arr[i] = s;
  }

  vector<string> topKFreq(getTopKFreqStrings(arr, k));

  for(string s : topKFreq) {
    cout << s << " ";
  }

  return 0;
}
```

</details>
