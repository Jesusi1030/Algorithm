#include <iostream>
#include <queue>
#include <string>
using namespace std;

	
int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int N, K;
	cin >> N >> K;
	queue<int> q;

	cout << "<";

	for (int i = 1; i <= N; i++)
		q.push(i);

	while (!q.empty()) {
		for (int j = 1; j < K; j++) {
			q.push(q.front());
			q.pop();
		}
		if (q.size() == 1) {
			cout << q.front();
			q.pop();
		}
		else {
			cout << q.front() << ", ";
			q.pop();
		}
		
	}

	cout << ">";
}