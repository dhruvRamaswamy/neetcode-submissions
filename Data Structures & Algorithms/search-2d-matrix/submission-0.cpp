class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        int lo = 0, hi = m * n - 1;
        while(lo <= hi) {
            int mid = ((hi - lo) / 2) + lo;
            int val = matrix[mid / n][mid % n];
            if(val == target) {
                return true;
            }
            if(target > val) {
                lo = mid + 1;

            }
            else {
                hi = mid - 1;
            }
        }
        return false;
    }
};
