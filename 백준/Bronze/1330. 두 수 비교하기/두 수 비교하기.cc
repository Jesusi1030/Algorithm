#include <iostream>
using namespace std;

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int A, B;

	cin >> A >> B;

	if (A > B)
		cout << ">";
	else if (A < B)
		cout << "<";
	else if (A == B)
		cout << "==";

}