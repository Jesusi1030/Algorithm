#include <iostream>
#include <vector>
#include <stack>
using namespace std;

	
int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int N;
	cin >> N;
	stack<int> st;
	int cnt = 1;
	vector<char> result;
	
	for (int i = 0; i < N; i++) {
		int m;
		cin >> m;
		
		while (cnt <= m) {
			st.push(cnt);
			cnt++;
			result.push_back('+');
		}

		if (st.top() == m) {
			st.pop();
			result.push_back('-');
		}
		else {
			cout << "NO";
			return 0;
		}
	}

	for (int i = 0; i < result.size(); i++) {
		cout << result[i] << '\n';
	}
}
