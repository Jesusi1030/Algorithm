#include <iostream>
using namespace std;

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int A, B, C;

	cin >> A >> B >> C;

	B += C;
	A = (A + B / 60) % 24;
	B %= 60;

	cout << A << ' ' << B;

}