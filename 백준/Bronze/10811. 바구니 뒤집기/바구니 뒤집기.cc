#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);


	int N, M;
	cin >> N >> M;
	vector <int> v(N + 1);
	int i, j;
	for (int a = 1; a <= N; a++)
		v[a] = a;
	for (int b = 1; b <= M; b++) {
		cin >> i >> j;
		reverse(v.begin() + i, v.begin() + j + 1);
	}


	
	for (int c = 1; c <= N; c++) {
		cout << v[c] << ' ';
	}

}