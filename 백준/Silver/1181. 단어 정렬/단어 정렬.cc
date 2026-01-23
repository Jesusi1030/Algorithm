#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

bool compare(string a, string b) {
	
	if (a.size() == b.size()) return a < b;
	else return a.size() < b.size();
}

int main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	int N;
	cin >> N;
	vector <string> v;
	
	for (int i = 0; i < N; i++) {
		string w;
		cin >> w;
		v.push_back(w);
	}
	
		sort(v.begin(), v.end(), compare);

		string a = v[0];
		cout << v[0] << '\n';

		for (int i = 1; i < N; i++) {
			if (v[i] == a) {

			}
			else {
				a = v[i];		
				cout << v[i] << '\n';
			}
		}
}
