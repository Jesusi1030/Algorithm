#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	vector<int> v;

	int N;
	cin >> N;

	for (int i = 0; i < N; i++) {
		int m;
		cin >> m;
		v.push_back(m);
	}

	sort(v.begin(), v.end(), less<int>());

	for (int i = 0; i < N; i++) {
		cout << v[i] << '\n';
	}
		
	
}