#include <iostream>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);


	int N;
	int sum = 0;
	cin >> N;
	char c;

	for (int i = 0; i < N; i++) {
		char c;
		cin >> c;
		sum += c - '0';	
	}
	cout << sum;
}