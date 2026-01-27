#include <iostream>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int N; 
	cin >> N;

	int sum = 0;

	for (int i = 0; i < N; i++) {
		int s, a;
		cin >> s >> a;
		sum += a % s;
	}

	cout << sum;


}
