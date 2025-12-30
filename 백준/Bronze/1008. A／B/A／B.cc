#include <iostream>
using namespace std;

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	double A, B;

	cin >> A >> B;
	
	cout.precision(9);
	cout << fixed;
	cout << A / B;
}