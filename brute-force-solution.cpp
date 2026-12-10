class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {

        // Total number of bars
        int n = heights.size();

        // Store the largest rectangle area
        int maxArea = 0;

        // Select the starting bar
        for (int i = 0; i < n; i++) {

            // Initialize minimum height
            int minHeight = heights[i];

            // Select the ending bar
            for (int j = i; j < n; j++) {

                // Find the minimum height
                minHeight = min(minHeight, heights[j]);

                // Calculate the rectangle width
                int width = j - i + 1;

                // Calculate the rectangle area
                int area = minHeight * width;

                // Update the maximum area
                maxArea = max(maxArea, area);
            }
        }

        // Return the largest rectangle area
        return maxArea;
    }
};
