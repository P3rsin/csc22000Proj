#include <vector>
#include <algorithm>

using namespace std;

int largestRectangle(const vector<int>& h, int k) {
    int n = h.size();
    int best = 0;              // largest area found so far

    for (int i = 0; i < n; i++) {
        int H = h[i];          // try this bar's height as the rectangle height

        int left = 0;          // left end of the window
        int bad = 0;           // number of bars shorter than H in the current window

        for (int right = 0; right < n; right++) {
            // if the right bar is lower than H, then it's a bad bar
            if (h[right] < H) bad++;

            // We can remove at most k bars. If the current window has more than
            // k bad bars, move the left end forward until it has k or fewer.
            // bad only goes down when the bar we leave behind was a bad bar.
            while (bad > k) {
                if (h[left] < H) bad--;
                left++;
            }
            
            // (right - left + 1) size minus the removed bad bars = bars that remain.
            // They are all at least H tall and sit side by side,
            // so this count is the width of the rectangle.
            int width = (right - left + 1) - bad;   
            best = max(best, H * width);
        }
    }
    return best;
}
