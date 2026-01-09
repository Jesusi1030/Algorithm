#include <iostream>
#include <string>
#include <vector>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int N, M;
	cin >> N >> M;

	vector<vector<int>> A(N, vector<int>(M));
	vector<vector<int>> B(N, vector<int>(M));
	vector<vector<int>> C(N, vector<int>(M));

	for (int r = 0; r < N; r++) {
		for (int c = 0; c < M; c++) {
			cin >> A[r][c];
		}
	}
	for (int r = 0; r < N; r++) {
		for (int c = 0; c < M; c++) {
			cin >> B[r][c];
		}
	}

	for (int r = 0; r < N; r++) {
		for (int c = 0; c < M; c++) {
			C[r][c] = A[r][c] + B[r][c];

			cout << C[r][c] << ' ';
		}
		cout << '\n';
	}
}