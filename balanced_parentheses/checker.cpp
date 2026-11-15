#include <iostream>
#include <stack>
#include <vector>
using namespace std;

class parentheses_balancer {
    static bool is_opening(const char ch) {
        return (ch == '(' || ch == '{' || ch == '[');
    }

    static bool are_matching_pair(const char open_ch, const char closing_ch) {
        return (open_ch == '(' && closing_ch == ')') ||
               (open_ch == '{' && closing_ch == '}') ||
               (open_ch == '[' && closing_ch == ']');
    }

public:
    static bool is_balanced(const string &s) {
        stack<char> parentheses_stack;
        if (s.size() % 2 != 0) {
            return false;
        }

        for (const char ch: s) {
            if (is_opening(ch)) {
                parentheses_stack.push(ch);
            } else {
                if (parentheses_stack.empty() || !are_matching_pair(parentheses_stack.top(), ch)) {
                    return false;
                }
                parentheses_stack.pop();
            }
        }
        return parentheses_stack.empty();
    }
};


int main() {
    cout << parentheses_balancer::is_balanced("{{})}") << endl;
    cout << parentheses_balancer::is_balanced("{") << endl;
    cout << parentheses_balancer::is_balanced("}") << endl;
    cout << parentheses_balancer::is_balanced("") << endl;
    cout << parentheses_balancer::is_balanced("(((((([[[[[{{{{{}}}}}]]]]]))))))") << endl;
    cout << parentheses_balancer::is_balanced("()())") << endl;
    cout << parentheses_balancer::is_balanced("(()()") << endl;
    cout << parentheses_balancer::is_balanced("()[]}{") << endl;
    cout << parentheses_balancer::is_balanced("{{[[()]]}") << endl;
    cout << parentheses_balancer::is_balanced("(){}[]") << endl;
    return 0;
}
