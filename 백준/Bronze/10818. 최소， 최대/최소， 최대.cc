#include <iostream>
#include <vector>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int N;
	
	cin >> N;

	vector<int> A(N);
	cin >> A[0];
	int min = A[0];
	int max = A[0];

	for (int i = 1; i < N; i++) {
		cin >> A[i];
		
		if (A[i] > max)
			max = A[i];
		if (A[i] < min)
			min = A[i];
	}
	cout << min << ' ' << max;

}
		