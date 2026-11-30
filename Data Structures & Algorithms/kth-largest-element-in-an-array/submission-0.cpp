class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int> le;
        for (auto it: nums) {
            le.push(it);
        }
        for (int i = 1; k > i; i++) {
            le.pop();
        }
        return le.top();
    }
};
