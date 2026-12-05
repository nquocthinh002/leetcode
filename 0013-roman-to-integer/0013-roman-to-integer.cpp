class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char, int> um = {{'I',1}, {'V',5}, {'X',10}, {'L',50}, {'C',100}, {'D',500}, {'M',1000}};
        int ans = um[s[s.size()-1]];
        for (int i = s.length() -1 -1; i >= 0; --i) {
            int left = um[s[i]];
            int right = um[s[i+1]];
            if (left < right)
                ans -= left;
            else
                ans += left;
        }
        return ans;
    }
};