#include <iostream>
using namespace std;

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int A, B;

	cin >> A >> B;

	cout << A * (B % 10) << '\n' <<  A * (B % 100 - B % 10) / 10  << '\n' << A * (B % 1000 - B % 100) / 100 << '\n' << A * B << '\n';
}