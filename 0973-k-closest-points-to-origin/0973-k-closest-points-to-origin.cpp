class Solution {
public:
    static bool cmp(vector<int> A, vector<int> B) {
        int D1 = A[0]*A[0] + A[1]*A[1];
        int D2 = B[0]*B[0] + B[1]*B[1];

        return D1 < D2;
    }

    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        sort(points.begin(), points.end(), cmp);

        vector<vector<int>> ans;

        for(int i = 0; i < k; i++) {
            ans.push_back(points[i]);
        }

        return ans;
    }
};