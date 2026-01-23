#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	vector <pair<int, int>> v;
	int N;
	cin >> N;

	for (int i = 0; i < N; i++) {
		int x, y;
		cin >> x >> y;
		v.push_back({ x, y });
	}

	sort(v.begin(), v.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
		if (a.second != b.second) return a.second < b.second;
		return a.first < b.first;
		});
	
	for (auto& p : v) {
		cout << p.first << ' ' << p.second << '\n';

	}
}