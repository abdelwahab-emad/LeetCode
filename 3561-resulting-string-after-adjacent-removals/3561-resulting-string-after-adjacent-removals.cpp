class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for (auto c : s) {
            if (st.empty()) st.push(c);
            else {
                if (abs(c - st.top()) == 1) st.pop();
                else if ((c == 'a' && st.top() == 'z') || (c == 'z' && st.top() == 'a')) st.pop();
                else st.push(c);
            }
        }   
        string re;
        while (!st.empty()) {
            re += st.top();
            st.pop();
        }
        reverse(re.begin(), re.end());
        return re;
    }
};