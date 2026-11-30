class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> s;
        for (auto it: stones) {
            s.push(it);
        }
        while (s.size() > 1) {
            int x = s.top();
            s.pop();
            int y = s.top();
            if (x == y) {
                s.pop();
            } else {
                s.pop();
                s.push(abs(x - y));
            }
        }
        if (s.size() == 1) {
            return s.top();
        }
        return 0;
    }
};
