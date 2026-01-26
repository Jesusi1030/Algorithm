#include <iostream>
#include <vector>
using namespace std;

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	while (true) {
		int n;
		cin >> n;
		if (n == 0) {
			return 0;
		}
		int cnt = 0;
		vector<bool> v(2 * n + 1, true);

		for (int i = 2; i * i <= 2 * n; i++) {
			if (v[i]) {
				for (int j = i * i; j <= 2 * n; j += i) {
					v[j] = false;
				}
			}
		}
		for (int i = n + 1; i <= 2 * n; i++) {
			if (i == 1) {
				v[i] = false;
			}
			if (v[i]) {
				cnt++;
			}
		}
		cout << cnt << '\n';
	}
}
