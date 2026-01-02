#include <iostream>
using namespace std;

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int X;
	
	cin >> X;

	for (int i = 0; i < X / 4; i++) {
		cout << "long" << ' ';
	}
	cout << "int";

}