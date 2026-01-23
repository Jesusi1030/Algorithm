#include <iostream>
#include <vector>
using namespace std;

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	
	int N, m;
	cin >> N;
	int cnt = 0;

	vector <bool> v(1001, true);
	v[0] = false;
	v[1] = false;

	for (int i = 2; i * i<= 1000; i++) {
		if (v[i]) {
			for (int j = i * i; j <= 1000; j += i) {
				v[j] = false;
			}
		}
	}

	for (int i = 0; i < N; i++) {
		cin >> m;
		if (v[m])
			cnt++;
	}
	cout << cnt;
}
