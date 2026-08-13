class Solution {
public:

    void solve(vector<int>& nums, vector<vector<int>>& ans, int idx) {

        // Base case
        if (idx == nums.size()) {
            ans.push_back(nums);
            return;
        }

        for (int i = idx; i < nums.size(); i++) {

            // Choose
            swap(nums[idx], nums[i]);

            // Explore
            solve(nums, ans, idx + 1);

            // Undo choice
            swap(nums[idx], nums[i]);
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {

        vector<vector<int>> ans;

        solve(nums, ans, 0);

        return ans;
    }
};