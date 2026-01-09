#include <iostream>
#include <string>
#include <cctype>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	string S;
	cin >> S;
	
	int C[26] = {0};
	
	int max = -1;
	char max_char;

	for (int i = 0; i < S.size(); i++) {
		int index = toupper(S[i]) - 'A';
		C[index]++;
		

		if (C[index] > max) {
			max = C[index];
			max_char = index + 'A';
		}
	}

	int check = 0;
	for (int j = 0; j < 26; j++) {
		if (max == C[j]) {
			check++;
		}
	}
		if (check == 1)
			cout << max_char;
		else
			cout << "?";
	
}