# [9. Palindrome Number](https://leetcode.com/problems/palindrome-number/)

[Math](../README.md) / [All problems](../../README.md)

| Difficulty | Status | Submissions | First tried | Solved on |
| --- | --- | --- | --- | --- |
| Easy | Solved | 4 | 2025-07-22 | 2025-07-22 |

**Topics:** Math

## My code

| Language | Result | Runtime | Memory | Date |
| --- | --- | --- | --- | --- |
| [c](solution.c) | Accepted | 0 ms | 8.2 MB | 2025-08-05 |
| [cpp](solution.cpp) | Accepted | 8 ms | 8.7 MB | 2026-12-26 |

## Submission history

| Date | Result | Language | Runtime | Memory |
| --- | --- | --- | --- | --- |
| 2026-12-26 | Accepted | cpp | 8 ms | 8.7 MB |
| 2025-08-05 | Accepted | c | 0 ms | 8.2 MB |
| 2025-07-29 | Accepted | c | - | - |
| 2025-07-22 | Accepted | c | - | - |

## Problem

<details>
<summary>Show description</summary>

<p>Given an integer <code>x</code>, return <code>true</code> if <code>x</code> is a <span data-keyword="palindrome-integer"><strong>palindrome</strong></span>, and <code>false</code> otherwise.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>

<pre>
<strong>Input:</strong> x = 121
<strong>Output:</strong> true
<strong>Explanation:</strong> 121 reads as 121 from left to right and from right to left.
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre>
<strong>Input:</strong> x = -121
<strong>Output:</strong> false
<strong>Explanation:</strong> From left to right, it reads -121. From right to left, it becomes 121-. Therefore it is not a palindrome.
</pre>

<p><strong class="example">Example 3:</strong></p>

<pre>
<strong>Input:</strong> x = 10
<strong>Output:</strong> false
<strong>Explanation:</strong> Reads 01 from right to left. Therefore it is not a palindrome.
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>-2<sup>31</sup>&nbsp;&lt;= x &lt;= 2<sup>31</sup>&nbsp;- 1</code></li>
</ul>

<p>&nbsp;</p>
<strong>Follow up:</strong> Could you solve it without converting the integer to a string?

</details>
