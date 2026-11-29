class Solution {
public:
    bool isValid(string s) {
        // we will create a stack
        // pushing when we get an opening bracket and popping only when a closing bracket matches the top
        // if the closing bracket doesn't match the top then we return false
        stack<char> brackets;

        if (s.empty()) return false;

        for (char c : s) {
            switch (c) {
                case '(':
                case '{':
                case '[':
                    brackets.push(c);
                    break;
                case ')':
                    if (brackets.empty() || brackets.top() != '(') return false;
                    brackets.pop();
                    break;
                case '}':
                    if (brackets.empty() || brackets.top() != '{') return false;
                    brackets.pop();
                    break;
                case ']':
                    if (brackets.empty() || brackets.top() != '[') return false;
                    brackets.pop();
                    break;
            }
        }

        return brackets.empty();
    }
};
