#include <iostream>
#include <vector>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	
	int N, M;
	cin >> N >> M;
	vector <int> v(N + 1);

	int i, j, k;

	for (int a = 0; a < M; a++) {
		cin >> i >> j >> k;
		for (i; i <= j; i++) {
			if (k == NULL) {
				k = 0;
			}
			v[i] = k;
		}	
	}

	for (int b = 1; b <= N; b++) {
		cout << v[b] << ' ';
	}
	
}