#include <algorithm>
#include <stack>
#include <vector>
using namespace std;
class Solution {
     public: int largestRectangleArea(vector<int>& heights) { int n = static_cast<int>(heights.size()); stack<int> st; int best = 0; for (int i = 0; i <= n; ++i) { int currHeight = (i == n) ? 0 : heights[i]; while (!st.empty() && currHeight < heights[st.top()]) { int h = heights[st.top()]; st.pop(); int width = st.empty() ? i : (i - st.top() - 1); best = max(best, h * width); } st.push(i); } return best; } };