#include <iostream>
#include <vector>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int N = 9;
	vector <int> A(N);

	int max = A[0];
	int count = 0;
	for (int i = 0; i < 9; i++) {		
		cin >> A[i];

		if (A[i] > max) {
			max = A[i];
			count = i + 1;
		}
	}

	cout << max << '\n' << count;
}
		