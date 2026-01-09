#include <iostream>
#include <string>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	string S;
	cin >> S;
	int count = 0;

	for (int i = 0; i < S.size(); i++) {
		if (S[i] == 'c') {
			if (S[i + 1] == '=')
				count--;
		}

		if (S[i] == 'c') {
			if (S[i + 1] == '-')
				count--;
		}

		if (S[i] == 'n') {
			if (S[i + 1] == 'j')
				count--;
		}

		if (S[i] == 'd') {
			if (S[i + 1] == 'z') {
				if (S[i + 2] == '=')
					count--;
			}
		}

		if (S[i] == 'd') {
			if (S[i + 1] == '-')
				count--;
		}

		if (S[i] == 'l') {
			if (S[i + 1] == 'j')
				count--;
		}

		if (S[i] == 's') {
			if (S[i + 1] == '=')
				count--;
		}

		if (S[i] == 'z') {
			if (S[i + 1] == '=')
				count--;
		}
		count++;
	}
	cout << count;
}