#include <iostream>
using namespace std;

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	long long X;
	int N, a, b;
	int calc = 0;

	cin >> X >> N;

	for (int i = 0; i < N; i++) {
		cin >> a >> b;

		calc += a * b;
	}
	
	if (X == calc)
		cout << "Yes";
	else cout << "No";

}