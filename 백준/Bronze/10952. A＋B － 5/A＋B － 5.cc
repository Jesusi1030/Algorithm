#include <iostream>
using namespace std;

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int A, B;

	while (cin >> A >> B) {
		
		if (A == 0 && B == 0)
			break;
		cout << A + B << '\n';

	}
}