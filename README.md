# Largest Rectangle in Histogram

Two C++ solutions to [LeetCode's Largest Rectangle in Histogram](https://leetcode.com/problems/largest-rectangle-in-histogram/description/) (Hard), plus a harder twist: **you may remove up to `k` bars**.

**Team:** Julio Li Chen, Shuvo Barmon, Haroon Awan

## The Problem

Given an array of bar heights, return the area of the largest rectangle that fits inside the histogram.

```
Input:  heights = [2, 4, 5, 1, 3]
Output: 8          // height 4 across the bars 4 and 5
```

**Constraints**

- `1 <= heights.length <= 10^5`
- `0 <= heights[i] <= 10^4`

The challenge is balancing height against width: a taller rectangle usually spans fewer bars.

## Solutions

| Solution | Idea | Time | Extra space |
|---|---|---|---|
| Brute force | Try every start and end bar | O(n²) | O(1) |
| Stack | Find each rectangle's boundaries with a stack | O(n) | O(n) |
| Twist | Sliding window for each candidate height | O(n²) | O(1) |

### 1. Brute force (baseline)

For every starting bar, extend to the right while tracking the minimum height. Each step gives a rectangle of area `minimum height × width`, and we keep the largest.

At the maximum input size this is about 5 × 10^9 inner-loop steps, so it is likely too slow for LeetCode's large test cases.

### 2. Stack (improved)

The stack holds bar indices in non-decreasing height order. When a shorter bar arrives, we pop each taller bar and measure its rectangle:

- the right boundary is the current bar
- the left boundary is the new top of the stack

A final height of 0 clears the remaining bars. Each index is pushed and popped once, which gives O(n) time.

### 3. Twist: remove up to `k` bars

When a bar is removed, its neighbors slide together to close the gap.

```
Input:  heights = [2, 4, 5, 1, 3], k = 1
Output: 9          // remove the 1, then height 3 across 4, 5, 3
```

For each bar height `H`:

1. A bar shorter than `H` is "bad" and must be removed for a rectangle to cross it.
2. Slide a window across the array, keeping at most `k` bad bars inside it.
3. The rectangle's width is `window size - bad bars`, and its area is `H × width`.

With `k = 0`, this is the original problem, so the results should match the other two solutions.

## Repository Structure

```
.
├── brute_force.cpp      # Baseline solution
├── stack_solution.cpp   # Improved stack solution
├── twist.cpp            # Twist with up to k removals
└── README.md
```

## How to Run

Compile any file with a C++ compiler (shown here with `g++`):

```bash
g++ -std=c++17 -O2 stack_solution.cpp -o stack_solution
./stack_solution
```

To check the brute force or stack solution on LeetCode, paste its `Solution` class into the problem's editor.

## Testing and Performance

- **Correctness:** LeetCode test cases for the original problem.
- **Performance:** the C++ `<chrono>` library, timing different input sizes, edge cases and large arrays.

## Tools

C++, VS Code, LeetCode, GitHub

## Division of Work

| Task | Member(s) |
|---|---|
| Brainstorming and algorithm design | All |
| Baseline solution | Shuvo |
| Stack solution | Haroon |
| Twist implementation | Julio, Shuvo |
| Test cases and performance comparison | Haroon |
| Presentation slides | Julio |
| Presenting the project | All |

## AI Use

AI was used to help draft this README and to build the presentation slides, including the step-by-step diagrams. AI was not used to implement the baseline, stack or twist solutions, or for performance testing.
