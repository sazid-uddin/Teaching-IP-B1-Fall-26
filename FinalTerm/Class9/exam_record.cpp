#include <iostream>
#include <string.h>
using namespace std;

class ExamRecord {
	// private data memebers
public:
	string studentName;
	int marks[5];
	int markCount;
	int passMark;

public:
	// default constructor
	ExamRecord() {
		studentName = "Unknown";
		markCount = 0;
		passMark = 40;
	}

	// parameterized constructor
	ExamRecord(string n, int p) {
		// studentName = n;
		setStudentName(n);
		markCount = 0;
		// passMark = p;
		setPassMark(p);
	}

	// getter for studentName
	string getStudentName () {
		return studentName;
	}

	// getter for passMark
	int getPassMark () {
		return passMark;
	}

	// setter functions are used for input validation
	// Encapsulation

	// setter for studentName
	void setStudentName(string n) {
		if (n == "") {
			cout << "Invalid name. Name must not be empty" << endl;
		} else if (strlen(n) < 3) {
			cout << "Invalid name. Name can not be less than 3 chars" << endl;
		} else {
			studentName = n;
		}
	}

	void setPassMark(int p) {
		// input validation
		// validation logic/rule: passMark should be between 1 and 100
		if (p >= 1 && p <= 100) {
			passMark = p;
		} else {
			cout << "Invalid pass mark. Pass marks should be between 1 and 100" << endl;
		}
	}

	void addMark(int m) {
		if (markCount == 5) {
			cout << "Records full" << endl;
		}

		if (m >= 0 && m <= 100) {
			// valid -> store in array
			marks[markCount] = m;
			markCount++;
		} else {
			cout << "Invalid Mark" << endl;
		}
	}

	double average() {
		if (markCount == 0) {
			return 0;
		}

		int sum = 0;
		for (int i = 0; i < markCount; i++) {
			sum += marks[i];
		}
		double average = (double) sum / markCount;
		return average;
	}

	int highest() {
		if (markCount == 0) {
			return -1;
		}

		int highest = marks[0];
		for (int i = 0; i < markCount; i++) {
			if (marks[i] > highest) {
				highest = marks[i];
			}
		}

		return highest;
	}

	int countPassed() {
		int count = 0;
		for (int i = 0; i < markCount; i++) {
			if (marks[i] >= passMark) {
				count++;
			}
		}
		return count;
	}

	void checkResult() {
		if (average() >= passMark && countPassed() >= 3) {
			cout << "Result: Satisfactory" << endl;
		} else {
			cout << "Result: Unsatisfactory" << endl;
		}
	}

	void showRecord () {
		cout << "Student Name: " << studentName << endl;
		cout << "Marks: ";
		for (int i = 0; i < markCount; i++) {
			cout << marks[i] << " ";
		}
		cout << endl;
		cout << "Average: " << average() << endl;
		cout << "Highest: " << highest() << endl;
		cout << "Count Passed: " << countPassed() << endl;
		cout << "Pass Mark: " << passMark << endl;
		cout << "Result: ";
		checkResult();
	}

};

int main()
{
	ExamRecord e1;
	e1.studentName = "";

	return 0;
}