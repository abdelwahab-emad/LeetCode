class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        set<string> st, st2;
        for (auto s : arr) {
            if (!st.count(s) && !st2.count(s))
                st.insert(s);
            else if (st.count(s)) {
                st.erase(s);
                st2.insert(s);
            }
        }
        for (auto s : arr) {
            if (st.count(s)) {
                k--;
                if (k == 0) return s;
            }
        }
        return "";
    }
};