#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Student {
public:
	string name;
	int kor;
	int eng;
	int math;
	Student(string name, int kor, int eng, int math) :name(name), kor(kor), eng(eng), math(math) {}

};

bool compare(Student a, Student b) {
	if (a.kor != b.kor) return a.kor > b.kor;
	if (a.eng != b.eng) return a.eng < b.eng;
	if (a.math != b.math) return a.math > b.math;
	return a.name < b.name;
}
	
	

	
int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	int N;
	cin >> N;

	vector <Student> v;

	for (int i = 0; i < N; i++) {
		string name;
		int kor, eng, math;
		cin >> name >> kor >> eng >> math;
		v.push_back(Student(name, kor, eng, math));
	}
	sort(v.begin(), v.end(), compare);

	for (int i = 0; i < N; i++) {
		cout << v[i].name << '\n';
	}
	
}
