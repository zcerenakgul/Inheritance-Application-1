#include <iostream>
using namespace std;

class staff {
protected:
	string id;
	string name;
	string surname;
	int age;
public:
	staff(string id, string name, string surname, int age) {
		this->id = id;
		this->name = name;
		this->surname = surname;
		this->age = age;
	}
	staff() {
		id = "";
		name = "";
		surname = "";
		age = 0;
	}
	

};
class teacher :public staff {
public:
	string subject;
	teacher(string id, string name, string surname, int age, string subject) {
		this->id = id;
		this->name = name;
		this->surname = surname;
		this->age = age;
		this->subject = subject;
	}

	string getId() {
		return id;
	}
	string getName() {
		return name;
	}
	string getSurname() {
		return surname;
	}
	int getAge() {
		return age;
	}

	string getSubject() {
		return subject;
	}

};
class worker :public staff {
public:
	string department;
	worker(string id, string name, string surname, int age, string department) {
		this->id = id;
		this->name = name;
		this->surname = surname;
		this->age = age;
		this->department = department;

	}

	string getId() {
		return id;
	}
	string getName() {
		return name;
	}
	string getSurname() {
		return surname;
	}
	int getAge() {
		return age;
	}
	string getDepartment() {
		return department;
}

};

int main() {
	teacher teacher1("1111", "Ozlem", "Akgul", 40, "class");
	cout << "Teacher ID: " << teacher1.getId() << " " << "Name and Surname: " << teacher1.getName() << " " << teacher1.getSurname() << "Age: " << teacher1.getAge() << " " << "Subject: " << teacher1.getSubject()<< endl;

	worker worker1("2222", "Fehmi", "Akgül", 45, "cleaning");
		cout << "Worker ID: " << worker1.getId() << " " << "Name and Surname: " << worker1.getName() << " " << worker1.getSurname() << "Age: " << worker1.getAge() << " " << "Department: " << worker1.getDepartment() << endl;

	return 0;
}