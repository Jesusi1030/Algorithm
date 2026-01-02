#include <iostream>
#include <vector>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int N;
	cin >> N;

	vector<int> a(N);

	for (int i = 0; i < N; i++) {
		cin >> a[i];
	}
	
	int v;
	cin >> v;

	int count = 0;
	for (int j = 0; j < N; j++) {
		if (a[j] == v)
			count++;
	}
	cout << count;
}
		