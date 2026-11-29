class Solution {
public:
    bool parseBoolExpr(string expression) {
        stack<char> st;

        for (char c : expression) {
            if (c == ',' || c == '(') {
                continue;
            }

            if (c != ')') {
                st.push(c);
            } 
            else {
                // Evaluate the expression inside parentheses
                bool hasTrue = false;
                bool hasFalse = false;

                while (st.top() != '!' && st.top() != '&' && st.top() != '|') {
                    char val = st.top();
                    st.pop();

                    if (val == 't')
                        hasTrue = true;
                    else
                        hasFalse = true;
                }

                // Get the operator
                char op = st.top();
                st.pop();

                bool result;

                if (op == '!') {
                    result = !hasTrue;
                }
                else if (op == '&') {
                    result = !hasFalse;
                }
                else { // |
                    result = hasTrue;
                }

                st.push(result ? 't' : 'f');
            }
        }

        return st.top() == 't';
    }
};