class Solution {
public:
static bool cmp(pair<int,int>x ,pair<int,int>y ){
    return x.first>y.first;
}
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;

for (int num : nums) {
    mp[num]++;

}

vector<pair<int , int>>temp;
for(auto i:mp){
    temp.push_back({i.second,i.first});
}
sort(temp.begin(),temp.end(),cmp);

 vector<int> ans;

        for (int i = 0; i < k; i++) {
            ans.push_back(temp[i].second);
        }

        return ans;
    }
};