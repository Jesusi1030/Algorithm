#include <iostream>
#include <string>
#include <algorithm>
#include <stack>
using namespace std;

	
int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	string s;
	cin >> s;
	int sum = 0;

	stack<char> st;

	for (int i = 0; i < s.size(); i++) {
		if (s[i] == '(') {
			st.push('(');
		}
		else
		{
			st.pop();
			if (s[i - 1] == '(') {
				sum += st.size();
		}
			else
				sum += 1;
		}
	}

	cout << sum;
}
