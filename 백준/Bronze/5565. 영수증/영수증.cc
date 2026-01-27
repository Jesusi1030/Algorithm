#include <iostream>
#include <vector>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	
	vector<int> v;
	int f;
	cin >> f;
	v.push_back(f);
	int tot = f;
	for (int i = 1; i < 10; i++) {
		int s;
		cin >> s;
		tot -= s;
	}
	cout << tot;

}