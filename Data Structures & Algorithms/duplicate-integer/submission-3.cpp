class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> checks;
        for (auto n : nums) {
            if (checks.contains(n)) {
                return true;
            }
            checks.insert(n);
        }
        return false;
    }
};
