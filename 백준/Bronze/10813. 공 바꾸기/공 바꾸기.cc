#include <iostream>
#include <vector>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);


	int N, M;
	cin >> N >> M;

	vector <int> v(N + 1);

	for (int a = 1; a <= N; a++) {
		v[a] = a;
	}

	int i, j, ptr;

	for (int b = 0; b < M; b++) {
		cin >> i >> j;
		swap(v[i], v[j]);
	}

	for (int c = 1; c <= N; c++) {
		cout << v[c] << ' ';
	}
}