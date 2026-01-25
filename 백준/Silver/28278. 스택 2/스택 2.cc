#include <iostream>
#include <string>
#include <algorithm>
#include <stack>
using namespace std;

	
int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int N;
	cin >> N;
	stack<int> st;
	for (int i = 0; i < N; i++) {
		int n;
		cin >> n;
		if (n == 1) {
			int x;
			cin >> x;
			st.push(x);
		}
		else if (n == 2) {
			if (st.empty())
				cout << -1 << '\n';
			else {
				cout << st.top() << '\n';
				st.pop();
			}
				

		}
		else if (n == 3) {
			cout << st.size() << '\n';
		}
		else if (n == 4) {
			cout << (st.empty() ? 1 : 0) << '\n';
		}
		else if (n == 5)
			if (st.empty())
				cout << -1 << '\n';
			else
				cout << st.top() << '\n';
	}
}
