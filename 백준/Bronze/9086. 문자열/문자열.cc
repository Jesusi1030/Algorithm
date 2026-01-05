#include <iostream>
#include <string>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int T;
	string S;

	cin >> T;

	for (int i = 0; i < T; i++) {
		cin >> S;
		cout << *S.begin() << *(S.end() - 1) << '\n';
	}
	
}