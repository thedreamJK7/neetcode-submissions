class KthLargest {
public:
    vector<int> n;
    int k;
    KthLargest(int k, vector<int>& nums) {
        this->n = nums;
        this->k = k;
    }
    
    int add(int val) {
        n.push_back(val);
        sort(n.begin(), n.end());
        return n[n.size() - k];
    }
};
