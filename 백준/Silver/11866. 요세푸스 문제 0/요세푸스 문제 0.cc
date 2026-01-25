#include <iostream>
#include <deque>
#include <string>
using namespace std;

	
int main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	
	int N, K;
	cin >> N >> K;
	cout << "<";
	deque<int> dq;

	for (int i = 1; i <= N; i++) {
		dq.push_back(i);
	}

	while (!dq.empty()) {
		for (int j = 1; j < K; j++) {
			dq.push_back(dq.front());
			dq.pop_front();
		}
		if (dq.size() == 1) {
			cout << dq.front();
			dq.pop_front();
		}
		else {
			cout << dq.front() << ", ";
			dq.pop_front();
		}
	}
	cout << ">";
}