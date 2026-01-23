#include <iostream>
#include <vector>
using namespace std;

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	int M, N;
	cin >> M >> N;
	vector <bool> v(N + 1, true);


	for (int i = 2; i * i <= N; i++) {

		if (v[i]) {
			for (int j = i * i; j <= N; j += i)
				v[j] = false;
		}
	}

	for (int i = M; i < v.size(); i++) {
		if (i == 1 || N == 1)
			v[i] = false;
		if (v[i])
			cout << i << '\n';
	}
 
}