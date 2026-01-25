#include <iostream>
#include <vector>
#include <stack>
using namespace std;

	
int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int K;
	cin >> K;
	stack<int> st;
	int sum = 0;

	for (int i = 0; i < K; i++) {
		int m;
		cin >> m;
		if (m == 0) {
			sum -= st.top();
			st.pop();
			
		}
		else {
			st.push(m);
			sum += st.top();
		}
	}
	cout << sum;
}
