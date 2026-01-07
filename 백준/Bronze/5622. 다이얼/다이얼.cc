#include <iostream>
#include <string>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	string s;
	cin >> s;
	int sum = 0;
	
	for (int i = 0; i < s.length(); i++) {
		char c = s[i];

		if (c <= 'C')
			sum += 3;
		else if (c <= 'F')
			sum += 4;
		else if (c <= 'I')
			sum += 5;
		else if (c <= 'L')
			sum += 6;
		else if (c <= 'O')
			sum += 7;
		else if (c <= 'S')
			sum += 8;
		else if (c <= 'V')
			sum += 9;
		else if (c <= 'Z')
			sum += 10;

	}
	cout << sum;
}