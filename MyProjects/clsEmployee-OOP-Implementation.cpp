#include <iostream>
using namespace std;

class clsEmployee {
private:
	int _ID;
	string _FirstName;
	string _LastName;
	string _Title;
	string _Department;
	double _Salary;
	string _Email;
	string _Phone;

public:
	clsEmployee(int ID, string FirstName, string LastName, string Title, string Department, double Salary, string Email, string Phone) {
		_ID = ID;
		_FirstName = FirstName;
		_LastName = LastName;
		_Title = Title;
		_Department = Department;
		_Salary = Salary;
		_Email = Email;
		_Phone = Phone;
	}

	int GetID() {
		return _ID;
	}

	void setFirstName(string FirstName) {
		_FirstName = FirstName;
	}

	void setLastName(string LastName) {
		_LastName = LastName;
	}
	void setTitle(string Title) {
		_Title = Title;
	}
	void setDepartment(string Department) {
		_Department = Department;
	}

	void setSalary(double Salary) {
		_Salary = Salary;
	}

	void setEmail(string Email) {
		_Email = Email;
	}
	

	void setPhone(string Phone) {
		_Phone = Phone;
	}

	string getFirstName() {
		return _FirstName;
	}

	string getLastName() {
		return _LastName;
	}
	string getTitle() {
		return _Title;
	}
	string getDepartment() {
		return _Department;
	}

	double getSalary() {
		return _Salary;
	}

	string FullName() {
		return _FirstName + " " + _LastName;
	}

	string getEmail() {
		return _Email;
	}

	string getPhone() {
		return _Phone;
	}

	void Print() {
		cout << "ID: " << _ID << endl;
		cout << "First Name: " << _FirstName << endl;
		cout << "Last Name: " << _LastName << endl;
		cout << "Full Name: " << FullName() << endl;
		cout << "Title: " << _Title << endl;
		cout << "Department: " << _Department << endl;
		cout << "Salary: " << _Salary << endl;
		cout << "Email: " << _Email << endl;
		cout << "Phone: " << _Phone << endl;
	}

	void SendEmail(string subject, string body) {
		cout << "Sending email to: " + _Email + "\nSubject: " + subject + "\nBody: " + body << endl;
	}

	void Sendsms(string Message) {
		cout << "The Following message has been sent to: " + _Phone + "\nMessage: " + Message << endl;
	}

	




};

int main() {
	clsEmployee Person(10, "Muhammed", "Sanda", "Software Engineer", "IT", 50000.0, "muhammed.sanda@example.com", "123-456-7890");
	Person.Print();
	cout << endl;

	Person.SendEmail("Hello Muhammed", "This is the first email sent to you");
	cout << endl;
	Person.Sendsms("This is the first message sent to you");
}
