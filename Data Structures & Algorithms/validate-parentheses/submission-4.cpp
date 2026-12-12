class Solution {
public:
    bool isOpen(char c) {
        return c == '(' ||
               c == '{' ||
               c == '[';
    }

    bool isValid(string s) {
         static unordered_map<char, char> ctoo = {
             {'}', '{'},
             {']', '['},
             {')', '('}
         };

         stack<char> st;

         for (char c : s) {
            if (isOpen(c)) {
                st.push(c);
            } else {
                if (!st.empty() && ctoo[c] == st.top()) {
                    st.pop();
                } else {
                    return false;
                }
            }
         }

         return st.empty();
    }
};
