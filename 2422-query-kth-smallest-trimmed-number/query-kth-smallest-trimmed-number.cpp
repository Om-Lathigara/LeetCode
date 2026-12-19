class Solution {
public:
    vector<int> smallestTrimmedNumbers(vector<string>& nums,
                                       vector<vector<int>>& queries) {
        vector<int> ans;

        for (auto& q : queries) {
            int k = q[0];
            int trim = q[1];

            vector<pair<string, int>> arr;

            for (int i = 0; i < nums.size(); i++) {
                string s = nums[i].substr(nums[i].size() - trim);
                arr.push_back({s, i});
            }

            sort(arr.begin(), arr.end());

            ans.push_back(arr[k - 1].second);
        }

        return ans;
    }
};