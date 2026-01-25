#include <iostream>
#include <string>
#include <algorithm>
#include <stack>
using namespace std;

	
int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	string s;


	while (true) {

		getline(cin, s);
		if (s == ".") break;
		stack <char> st;
		bool is_b = true;

		for (char c : s) {
			if (c == '(' || c == '[')
			{
				st.push(c);
			}
			else if (c == ')') {
				if (st.empty() || st.top() != '(') {
					is_b = false;
					break;
				}
				st.pop();
			}
			else if (c == ']') {
				if (st.empty() || st.top() != '[') {
					is_b = false;
					break;
				}
				st.pop();
			}
			
		}
		if (!st.empty()) is_b = false;
		cout << (is_b ? "yes" : "no") << '\n';
	}
}