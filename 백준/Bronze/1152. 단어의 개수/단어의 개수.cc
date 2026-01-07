#include <iostream>
#include <string>

using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	string s;
	getline(cin, s);
	
	int count = 0;

	for (int i = 0; i < s.length(); i++) {
		char c = s[i];
		if (c != ' ' && (i == 0 || s[i - 1] == ' '))
			count++;
	}
	cout << count;

}