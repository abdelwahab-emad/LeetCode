class Solution {
public:
    int secondHighest(string s) {
        set<int> st;
        for (auto c : s) {
            if (c >= '0' && c <= '9')
                st.insert(c - '0');
        }
        if (st.size() < 2) return -1;
        st.erase(*st.rbegin());
        return *st.rbegin();
    }
};