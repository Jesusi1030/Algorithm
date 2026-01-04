#include <iostream>
#include <vector>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);


	vector <int> v(42, 0);

	int n;
	int count = 0;

	for (int i = 0; i < 10; i++) {
		cin >> n;
		if (v[n % 42] == 0)
		{
			v[n % 42] = 1;
			count++;
			}
	}
	cout << count;

}