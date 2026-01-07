#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	string A, B;

	cin >> A >> B;
	reverse(A.begin(), A.end());
	reverse(B.begin(), B.end());

	if (A > B)
		cout << A;
	else
		cout << B;

}