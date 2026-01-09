#include <iostream>
#include <vector>
#include <string>
using namespace std;


int main() {
	cin.tie(nullptr)->sync_with_stdio(false);

	string subject;
	double score;
	string grade;
	double total = 0.0;
	double t_score = 0.0;
	

	for (int i = 0; i < 20; i++) {
		cin >> subject >> score >> grade;
		double m = 0.0;
		if (grade == "A+")
			m = 4.5;
		if (grade == "A0")
			m = 4.0;
		if (grade == "B+")
			m = 3.5;
		if (grade == "B0")
			m = 3.0;
		if (grade == "C+")
			m = 2.5;
		if (grade == "C0")
			m = 2.0;
		if (grade == "D+")
			m = 1.5;
		if (grade == "D0")
			m = 1.0;
		if (grade == "F")
			m = 0.0;
		if (grade[0] == 'P')
			continue;

		total = total + score * m;
		t_score += score;
		
	}
	double avg = total / t_score;
	 
	std::cout << std::fixed;
	std::cout.precision(6);
	std::cout << avg;
}
