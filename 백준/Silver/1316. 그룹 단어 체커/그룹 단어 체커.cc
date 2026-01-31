#include <iostream>
#include <string>
#include <vector>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int T;
	cin >> T; 
	int cnt = 0;
	
	

	for (int i = 0; i < T; i++) {
		string s;
		cin >> s;
		vector<bool> v(26, false);
		char pre = 0;
		bool ok = true;

		for (char c : s) {
			if (c != pre) {
				int idx = c - 'a';
				if (v[idx]) {
					ok = false;
					break;
				}
				v[idx] = true;
				pre = c;
			}
			
		}
		if (ok)
			cnt++;
	}
	cout << cnt;
}