// ELEX-4618 Lab 1 
// Ethan Bosiak A01314624

#include <iostream>
#include <iomanip>
#include <cstring>

using namespace std;

// Array of 100 students max
const int MAX_STUDENTS = 100;

// Struct containing grade variables
struct Student
{
	char studentNum[10];		
	float lab;
	float quiz;
	float midterm;
	float final;
};

Student classList[MAX_STUDENTS];
int numStudents = 0;	// No students input on start

// Function prototypes
void print_menu();
void add_student();
void edit_student();
void print_grades();
float calculate_grade(const Student& s);
void input_data();

// Main
int main()
{
	char command;

	do
	{
		print_menu();
		cout << "CMD> "; // Prompt for user input
		cin >> command;
		command = toupper(command); // Convert lowercase inputs to uppercase

		// Assign inputs to functions with switch
		switch (command)
		{
		case 'A':
			add_student();
			break;

		case 'E':
			edit_student();
			break;

		case 'P':
			print_grades();
			break;

		case 'Q':
			cout << "exiting program..." << endl;
			break;

		default:
			cout << "Invalid command. Try again." << endl;
		}
	} while (command != 'Q');

	return 0;
}

// Function definitions

// Main menu
void print_menu()
{
	cout << "****************************************" << endl;
	cout << "ELEX-4618 Grade System, by Ethan Bosiak" << endl;
	cout << "****************************************" << endl;
	cout << "(A)dd student" << endl;
	cout << "(E)dit student" << endl;
	cout << "(P)rint grades" << endl;
	cout << "(Q)uit" << endl;
}

// Add new student to classList
void add_student()
{
	// If too many students
	if (numStudents >= MAX_STUDENTS)
	{
		cout << "Class is full!" << endl;
		return;
	}

	cout << "Adding student" << endl;
	Student& s = classList[numStudents];

	// User inputs with cin
	cout << "Student Number: ";
	cin >> s.studentNum;
	cout << "Lab Grade: ";
	cin >> s.lab;
	cout << "Quiz Grade: ";
	cin >> s.quiz;
	cout << "Midterm Grade: ";
	cin >> s.midterm;
	cout << "Final Exam Grade: ";
	cin >> s.final;

	// Increment
	numStudents++;
}

// Edit existing student
void edit_student()
{
	int index;
	cout << "Student to edit: ";
	cin >> index;

	// Invalid selection
	if (index < 1 || index > numStudents)
	{
		cout << "Invalid selection. Student does not exist." << endl;
		return;
	}

	Student& s = classList[index - 1];

	// User inputs
	cout << "Student Number: ";
	cin >> s.studentNum;
	cout << "Lab Grade: ";
	cin >> s.lab;
	cout << "Quiz Grade: ";
	cin >> s.quiz;
	cout << "Midterm Grade: ";
	cin >> s.midterm;
	cout << "Final Exam Grade: ";
	cin >> s.final;
}

// Print all students and grades
void print_grades()
{
	// 2 decimal spaces for printed grades
	cout << fixed << setprecision(2);
	cout << "#  Student    Lab   Quiz   Midterm   Final  Final Grade" << endl;

	for (int i = 0; i < numStudents; i++)
	{
		cout << i + 1 << "  "
			<< classList[i].studentNum << "  "
			<< classList[i].lab << "  "
			<< classList[i].quiz << "  "
			<< classList[i].midterm << "  "
			<< classList[i].final << "  "
			<< calculate_grade(classList[i]) << endl;
	}
}

// Calculate final grade
float calculate_grade(const Student& s)
{
	return s.lab * 0.40f
		+ s.quiz * 0.10f
		+ s.midterm * 0.20f
		+ s.final * 0.30f;
}