#include <iostream>
#include <vector>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);


	int N, s;
	cin >> N;
	double total = 0;
	vector <int> v(N);
	int max = 0;
	
	for (int i = 0; i < N; i++) {
		cin >> s;
		v[i] = s;

		if (v[i] > max)
			max = v[i];
	}

	for (int j = 0; j < N; j++) {
		total += (double)v[j] / max * 100;
	}
	
	cout << (double)total / N;

}