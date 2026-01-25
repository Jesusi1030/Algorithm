#include <iostream>
#include <string>
#include <algorithm>
#include <stack>
using namespace std;

	
int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int T;
	cin >> T;



	for (int i = 0; i < T; i++) {
		string s;
		cin >> s;

		stack <char> st;
		bool is_close = true;

		for (char c : s) {
			if (c == '(') {
				st.push(c);
			}
			else {
				if (st.empty()) {
					is_close = false;
					break;
				}
				st.pop();
			}
		}

		if (!st.empty()) {
			is_close = false;
		}

		if (is_close) {
			cout << "YES" << '\n';
		}
		else cout << "NO" << '\n';
		
	}
	
	
}