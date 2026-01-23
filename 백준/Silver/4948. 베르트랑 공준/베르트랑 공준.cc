#include <iostream>
#include <vector>
using namespace std;

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);


	vector <bool> v(246913, true);

	v[0] = v[1] = false;

	while (true) {
		int n;
		int cnt = 0;
		cin >> n;
		if (n == 0)
			break;

		for (int i = 2; i * i <= 2 * n; i++) {
			if (v[i]) {
				for (int j = i * i; j <= 2 * n; j += i) {
					v[j] = false;
				}
			}
		}
		
		for (int i = n + 1; i <= 2 * n; i++) {
			if (v[i])
				cnt++;
		}
		
		cout << cnt << '\n';

	}
}
