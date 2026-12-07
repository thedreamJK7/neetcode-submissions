class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_set<int> dupl;
        for (auto it: nums) {
            if (dupl.find(it) != dupl.end()) {
                return it;
            }
            dupl.insert(it);
        }
        return 0;
    }
};
