#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	int N;
	cin >> N;
	vector <int> v;

	for (int i = 0; i < N; i++) {
		int t;
		cin >> t;
		v.push_back(t);
	}

	sort(v.begin(), v.end(), less <int>());

	int sm = 0;
	int tt = 0;
	for (int i = 0; i < v.size(); i++) {
		sm += v[i];
		tt += sm;
	}
	cout << tt;
	
}