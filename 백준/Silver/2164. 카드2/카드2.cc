#include <iostream>
#include <deque>
#include <string>
using namespace std;

	
int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int N;
	cin >> N;

	deque <int> dq;
	
	for (int i = 1; i <= N; i++) {
		dq.push_back(i);
		
	}

	while (dq.size() > 1) {
		int m;
		dq.pop_front();
		m = dq.front();
		dq.pop_front();
		dq.push_back(m);

	}
	cout << dq.front();
}
