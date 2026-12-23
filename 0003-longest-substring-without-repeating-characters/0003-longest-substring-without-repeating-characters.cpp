class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int res = 0;
        deque<char> q;
        
        for (char c : s) {
            if (find(q.begin(), q.end(), c) != q.end()) {
                while (q.front() != c) {
                    q.pop_front();
                }
                q.pop_front(); // Remove the duplicate character itself
            }
            q.push_back(c);
            res = max(res, static_cast<int>(q.size()));
        }
        
        return res;
    }
};
