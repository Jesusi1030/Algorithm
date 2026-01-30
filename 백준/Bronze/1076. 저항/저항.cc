#include <iostream>
#include <string>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	long long int result = 0;

	for (int i = 0; i < 2; i++) {
		string s;
		cin >> s;

		if (s == "black") {
			result += 0;
		}
		else if (s == "brown") {
			result += 1;
		}
		else if (s == "red") {
			result += 2;
		}
		else if (s == "orange") {
			result += 3;
		}
		else if (s == "yellow") {
			result += 4;
		}
		else if (s == "green") {
			result += 5;
		}
		else if (s == "blue") {
			result += 6;
		}
		else if (s == "violet") {
			result += 7;
		}
		else if (s == "grey") {
			result += 8;
		}
		else if (s == "white") {
			result += 9;
		}

		if (i == 0) {
			result *= 10;
		}
	}
	
	string p;
	cin >> p;
	if (p == "black") {
		result *= 1;
	}
	else if (p == "brown") {
		result *= 10;
	}
	else if (p == "red") {
		result *= 100;
	}
	else if (p == "orange") {
		result *= 1000;
	}
	else if (p == "yellow") {
		result *= 10000;
	}
	else if (p == "green") {
		result *= 100000;
	}
	else if (p == "blue") {
		result *= 1000000;
	}
	else if (p == "violet") {
		result *= 10000000;
	}
	else if (p == "grey") {
		result *= 100000000;
	}
	else if (p == "white") {
		result *= 1000000000;
	}
	cout << result;	
}
