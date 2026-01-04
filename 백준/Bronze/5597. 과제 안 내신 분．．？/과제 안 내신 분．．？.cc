#include <iostream>
#include <vector>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);


	vector <int> v(31, 0);

	int n;

	for (int i = 1; i <= 28; i++) {
		cin >> n;
		v[n] = 1;	
		}
	
	for (int j = 1; j <= 30; j++) {
		if (v[j] == 0) {
			cout << j << '\n';
		}
	}
}