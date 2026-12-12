#include <iostream>
#include <stack>
#include <string>

int main() {
    std::string s;
    std::getline(std::cin, s);

    std::stack<char> st;
    bool valid = true;

    for (char ch : s) {
        if (ch == '\r' || ch == ' ' || ch == '\t') {
            continue;
        }
        if (ch == '(' || ch == '[' || ch == '{') {
            st.push(ch);
        } else if (ch == ')' || ch == ']' || ch == '}') {
            if (st.empty()) {
                valid = false;
                break;
            }
            char top = st.top();
            if ((ch == ')' && top != '(') ||
                (ch == ']' && top != '[') ||
                (ch == '}' && top != '{')) {
                valid = false;
                break;
            }
            st.pop();
        } else {
            valid = false;
            break;
        }
    }

    if (valid && st.empty()) {
        std::cout << "VALID\n";
    } else {
        std::cout << "TIDAK VALID\n";
    }

    return 0;
}
