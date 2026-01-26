#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int N;
	cin >> N;
	
	vector<int> v;

	for (int i = 1; i <= N; i++) {
		int m;
		cin >> m;
		v.push_back(m);
	}
	sort(v.begin(), v.end(), less<int>());
	
	for (int i = 0; i < N; i++) {
		cout << v[i] << '\n';
	}
}