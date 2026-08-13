#include<iostream>
#include<string>
#include <vector>
using namespace std;
class Student {
private:
	string name;
	int  ID;
	vector<double>grades;
public:
	Student(string n, int i ) {
		name = n;
		ID = i;
	}
	void AddGrade(double g) {
		grades.push_back(g);
	}
	double CalculateAverageGrade() {
		double sum = 0;
		for (int i = 0; i < grades.size(); i++) {
			sum += grades[i];
		}
		if (grades.empty()) return 0;
		return sum / grades.size();
	}
	void print() {
		cout << "Name : " << name <<"\n";
		cout << "ID : " << ID<<"\n";
		cout << "Average Grade : " << CalculateAverageGrade()<<"\n";
	}
};
int main() {
	Student ob1("tota",837659);
	ob1.AddGrade(18.5);
	ob1.AddGrade(20);
	ob1.AddGrade(19.25);
	ob1.AddGrade(16.75);
	ob1.AddGrade(17);
	ob1.print();
}
