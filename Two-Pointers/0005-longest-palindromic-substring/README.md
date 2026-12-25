# [5. Longest Palindromic Substring](https://leetcode.com/problems/longest-palindromic-substring/)

[Two Pointers](../README.md) / [All problems](../../README.md)

| Difficulty | Status | Submissions | First tried | Solved on |
| --- | --- | --- | --- | --- |
| Medium | Solved | 4 | 2025-07-19 | 2025-07-19 |

**Topics:** Two Pointers, String, Dynamic Programming, Manacher

## My code

| Language | Result | Runtime | Memory | Date |
| --- | --- | --- | --- | --- |
| [c](solution.c) | Accepted | 11 ms | 8.3 MB | 2025-08-08 |
| [cpp](solution.cpp) | Accepted | 111 ms | 26.1 MB | 2026-09-18 |

## Submission history

| Date | Result | Language | Runtime | Memory |
| --- | --- | --- | --- | --- |
| 2026-09-18 | Accepted | cpp | 111 ms | 26.1 MB |
| 2026-07-05 | Accepted | cpp | - | - |
| 2025-08-08 | Accepted | c | 11 ms | 8.3 MB |
| 2025-07-19 | Accepted | c | - | - |

## Problem

<details>
<summary>Show description</summary>

<p>Given a string <code>s</code>, return <em>the longest</em> <span data-keyword="palindromic-string"><em>palindromic</em></span> <span data-keyword="substring-nonempty"><em>substring</em></span> in <code>s</code>.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>

<pre>
<strong>Input:</strong> s = &quot;babad&quot;
<strong>Output:</strong> &quot;bab&quot;
<strong>Explanation:</strong> &quot;aba&quot; is also a valid answer.
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre>
<strong>Input:</strong> s = &quot;cbbd&quot;
<strong>Output:</strong> &quot;bb&quot;
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= s.length &lt;= 1000</code></li>
	<li><code>s</code> consist of only digits and English letters.</li>
</ul>

</details>
