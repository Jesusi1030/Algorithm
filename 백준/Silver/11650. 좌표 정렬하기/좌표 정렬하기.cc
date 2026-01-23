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
		int m, n;
		cin >> m >> n;
		v.push_back({m, n});
		
		
	}
	sort(v.begin(), v.end(), [](const pair<int, int>& a, const pair<int, int>& b) {
		if (a.first != b.first) return a.first < b.first;
		return a.second < b.second;
		});

	for (auto &p : v) {
		cout << p.first << ' ' << p.second << '\n';
	}
	
}