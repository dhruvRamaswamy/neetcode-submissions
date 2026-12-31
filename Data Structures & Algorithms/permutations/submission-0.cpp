class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> path;
        unordered_set<int> used;
        //[1, 2]
        function<void()> go = [&]() {
            if(path.size() == nums.size()) {
                res.push_back(path);

                return;
            }
            for (auto num : nums) {
                if(!used.contains(num)){
                    used.insert(num);
                    path.push_back(num);
                    go();
                    used.erase(num);
                    path.pop_back();
                }
            }
        };
        go();
        return res;

    }
    
};
