class Solution {
public:
    static bool cmp(int x , int y ){
        return y<x;
    }
    int findKthLargest(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end(), cmp);
        return nums[k-1];
    }
};