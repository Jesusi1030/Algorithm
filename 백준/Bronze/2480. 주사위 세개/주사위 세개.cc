#include <iostream>
using namespace std;

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int A, B, C;

	cin >> A >> B >> C;

	if (A == B && A == C)
		cout << 10000 + A * 1000;
	else if (A == B)
		cout << 1000 + A * 100;
	else if (A == C)
		cout << 1000 + A * 100;
	else if (B == C)
		cout << 1000 + B * 100;
	else if (A > B && A > C)
		cout << A * 100;
	else if (B > A && B > C)
		cout << B * 100;
	else if (C > A && C > B)
		cout << C * 100;

}