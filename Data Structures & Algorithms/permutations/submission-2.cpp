class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> path;
        unordered_set<int> used;

        function<void()> go = [&]{
            if(nums.size() == path.size()) {
                res.push_back(path);
                return;
            }
            for (auto num : nums) {
                if(!used.contains(num)) {
                    path.push_back(num);
                    used.insert(num);
                    go();
                    path.pop_back();
                    used.erase(num);
                }
            }
        };
        go();
        return res;
    }
    
};
