#include <iostream>
#include <string.h>
using namespace std;

// Design/Blueprint of the Student
class Student {
public:
	// data member / property / attribute
	int id;
	string name;
	float cgpa;
	string phone;
	float course1_gpa;
	float course2_gpa;
	float course3_gpa;
	float course4_gpa;
	float course5_gpa;

	// member functions / methods
	float calculate_cgpa() {
		float total_gpa = course1_gpa + course2_gpa + course3_gpa + course4_gpa + course5_gpa;
		float cgpa = total_gpa / 5;
		return cgpa;
	}
};

int main()
{
	// Procedural Oriented Programming
	// int N = 100;
	// int student_ids[N];
	// string student_names[N];
	// float student_cgpas[N];
	// string student_phones[N];

	// student_ids[0] = 1;
	// student_names[0] = "ABC";
	// student_cgpas[0] = 3.5;
	// student_phones[0] = "1234567890";

	// student_ids[1] = 2;
	// student_names[1] = "DEF";
	// student_cgpas[1] = 3.8;
	// student_phones[1] = "0987654321";

	// OOP = Object-Oriented Programming
	// Class / Design / Blueprint
	// Object

	// data-type variable-name
	Student student1;
	Student student2;

	student1.id = 1;
	student1.name = "ABC";
	// student1.cgpa = 3.5;
	student1.phone = "1234567890";

	student2.id = 2;
	student2.name = "DEF";
	// student2.cgpa = 3.8;
	student2.phone = "0987654321";

	cout << "Student 1: " << student1.id << ", " << student1.name << ", " << student1.cgpa << ", " << student1.phone << endl;
	cout << "Student 2: " << student2.id << ", " << student2.name << ", " << student2.cgpa << ", " << student2.phone << endl;

	student1.course1_gpa = 3.5;
	student1.course2_gpa = 3.6;
	student1.course3_gpa = 3.7;
	student1.course4_gpa = 3.8;
	student1.course5_gpa = 3.9;

	cout << "Student 1 CGPA: " << student1.calculate_cgpa() << endl;

	return 0;
}