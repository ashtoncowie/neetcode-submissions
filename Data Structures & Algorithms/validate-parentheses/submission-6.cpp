class Solution {
public:
    bool isValid(string s) {
        // use a stack
        // push open brackets ( [ {
        // pop if closing bracket matches top
        // return false if non-match or 
        // 

        stack<char> brackets;

        for (char c : s) {
            switch (c) {
                case '(':
                case '[':
                case '{':
                    brackets.push(c);
                    break;
                case ')':
                    if (brackets.empty() || brackets.top() != '(') return false;
                    brackets.pop();
                    break;
                case ']':
                    if (brackets.empty() || brackets.top() != '[') return false;
                    brackets.pop();
                    break;
                case '}':
                    if (brackets.empty() || brackets.top() != '{') return false;
                    brackets.pop();
                    break;
            }
        }

        // valid/true when everything popped
        return brackets.empty();
        
    }
};
