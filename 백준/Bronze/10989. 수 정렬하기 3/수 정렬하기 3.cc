#include <iostream>
#include <algorithm>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	int N;
	cin >> N;
	
	static int cnt[10001];

	for (int i = 0; i < N; i++) {
		int m;
		cin >> m;
		cnt[m]++;
	}

	for (int i = 0; i <= 10000; i++) {
		while (cnt[i]--)
			cout << i << '\n';
	}
	
	
}
