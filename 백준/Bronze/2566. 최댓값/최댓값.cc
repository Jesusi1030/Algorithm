#include <iostream>
#include <vector>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int N;
	int mx = 0;
	int row = 0;
	int col = 0;

	for (int i = 1; i <= 9; i++) {
		for (int j = 1; j <= 9; j++) {
			vector <int> v(10);
			cin >> v[j];

			if (v[j] >= mx) {
				mx = v[j];
				row = i;
				col = j;
			}		
			
		}
	}
	cout << mx << '\n' << row << ' ' << col;
}