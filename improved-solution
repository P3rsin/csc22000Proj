#include <algorithm>
#include <stack>
#include <vector>

using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> indices;
        int maxArea = 0;
        int n = heights.size();

        for (int i = 0; i <= n; i++) {
            // Use a height of 0 at the end to process remaining bars
            int currentHeight = (i == n) ? 0 : heights[i];

            // Pop bars that are taller than the current bar
            while (!indices.empty() && heights[indices.top()] > currentHeight) {

                int height = heights[indices.top()];
                indices.pop();

                int width;

                // Find how far the rectangle can extend
                if (indices.empty()) {
                    width = i;
                } else {
                    width = i - indices.top() - 1;
                }

                maxArea = max(maxArea, height * width);
            }

            // Keep track of indices in increasing height order
            if (i < n) {
                indices.push(i);
            }
        }

        return maxArea;
    }
};
