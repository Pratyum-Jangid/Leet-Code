# [3868. Minimum Cost to Equalize Arrays Using Swaps](https://leetcode.com/problems/minimum-cost-to-equalize-arrays-using-swaps/)

[Array](../README.md) / [All problems](../../README.md)

| Difficulty | Status | Submissions | First tried | Solved on |
| --- | --- | --- | --- | --- |
| Medium | Solved | 1 | 2026-03-14 | 2026-03-14 |

**Topics:** Array, Hash Table, Greedy, Counting

## My code

| Language | Result | Runtime | Memory | Date |
| --- | --- | --- | --- | --- |
| [cpp](solution.cpp) | Accepted | 315 ms | 319.6 MB | 2026-03-14 |

## Submission history

| Date | Result | Language | Runtime | Memory |
| --- | --- | --- | --- | --- |
| 2026-03-14 | Accepted | cpp | 315 ms | 319.6 MB |

## Problem

<details>
<summary>Show description</summary>

<p>You are given two integer arrays <code>nums1</code> and <code>nums2</code> of size <code>n</code>.</p>

<p>You can perform the following two operations any number of times on these two arrays:</p>

<ul>
	<li><strong>Swap within the same array</strong>: Choose two indices <code>i</code> and <code>j</code>. Then, choose either to swap <code>nums1[i]</code> and <code>nums1[j]</code>, or <code>nums2[i]</code> and <code>nums2[j]</code>. This operation is <strong>free of charge</strong>.</li>
	<li><strong>Swap between two arrays</strong>: Choose an index <code>i</code>. Then, swap <code>nums1[i]</code> and <code>nums2[i]</code>. This operation <strong>incurs a cost of 1</strong>.</li>
</ul>

<p>Return an integer denoting the <strong>minimum cost</strong> to make <code>nums1</code> and <code>nums2</code> <strong>identical</strong>. If this is not possible, return -1.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">nums1 = [10,20], nums2 = [20,10]</span></p>

<p><strong>Output:</strong> <span class="example-io">0</span></p>

<p><strong>Explanation:</strong></p>

<ul>
	<li>Swap <code>nums2[0] = 20</code> and <code>nums2[1] = 10</code>.

	<ul>
		<li><code>nums2</code> becomes <code>[10, 20]</code>.</li>
		<li>This operation is free of charge.</li>
	</ul>
	</li>
	<li><code>nums1</code> and <code>nums2</code> are now identical. The cost is 0.</li>
</ul>
</div>

<p><strong class="example">Example 2:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">nums1 = [10,10], nums2 = [20,20]</span></p>

<p><strong>Output:</strong> <span class="example-io">1</span></p>

<p><strong>Explanation:</strong></p>

<ul>
	<li>Swap <code>nums1[0] = 10</code> and <code>nums2[0] = 20</code>.

	<ul>
		<li><code>nums1</code> becomes <code>[20, 10]</code>.</li>
		<li><code>nums2</code> becomes <code>[10, 20]</code>.</li>
		<li>This operation costs 1.</li>
	</ul>
	</li>
	<li>Swap <code>nums2[0] = 10</code> and <code>nums2[1] = 20</code>.
	<ul>
		<li><code>nums2</code> becomes <code>[20, 10]</code>.</li>
		<li>This operation is free of charge.</li>
	</ul>
	</li>
	<li><code>nums1</code> and <code>nums2</code> are now identical. The cost is 1.</li>
</ul>
</div>

<p><strong class="example">Example 3:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">nums1 = [10,20], nums2 = [30,40]</span></p>

<p><strong>Output:</strong> <span class="example-io">-1</span></p>

<p><strong>Explanation:</strong></p>

<p>It is impossible to make the two arrays identical. Therefore, the answer is -1.</p>
</div>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>2 &lt;= n == nums1.length == nums2.length &lt;= 8 * 10<sup>4</sup></code></li>
	<li><code>1 &lt;= nums1[i], nums2[i] &lt;= 8 * 10<sup>4</sup></code></li>
</ul>

</details>
