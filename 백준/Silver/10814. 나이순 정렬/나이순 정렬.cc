#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	vector <pair<int, string>> v;
	int N;
	cin >> N;

	for (int i = 0; i < N; i++) {
		int age;
		string n;
		cin >> age >> n;
		v.push_back({ age, n });
	}
	stable_sort(v.begin(), v.end(), [](const pair<int, string> &a, const pair<int, string>& b) {
		return a.first < b.first;

		});

		for (auto& p : v) {
			cout << p.first << ' ' << p.second << '\n';
	}



}