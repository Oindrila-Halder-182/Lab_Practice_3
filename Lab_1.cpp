#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    int id;
    string name;

public:
    Person(int i = 0, string n = "") {
        id = i;
        name = n;
    }

    virtual void displayInfo() {
        cout << "ID: " << id << ", Name: " << name << endl;
    }
};

class Student : virtual public Person {
protected:
    string department;

public:
    Student(int i, string n, string dept) : Person(i, n) {
        department = dept;
    }

    void displayInfo() override {
        cout << "Student ID: " << id << ", Name: " << name << ", Dept: " << department << endl;
    }
};

class Employee : virtual public Person {
protected:
    double salary;

public:
    Employee(int i, string n, double sal) : Person(i, n) {
        salary = sal;
    }

    void displayInfo() override {
        cout << "Employee ID: " << id << ", Name: " << name << ", Salary: " << salary << endl;
    }
};

class ResearchAssistant : public Student, public Employee {
private:
    string researchTopic;

public:
    ResearchAssistant(int i, string n, string dept, double sal, string topic)
        : Person(i, n), Student(i, n, dept), Employee(i, n, sal) {
        researchTopic = topic;
    }

    void displayInfo() override {
        cout << "Research Assistant -> ID: " << id << ", Name: " << name
             << ", Dept: " << department << ", Salary: " << salary
             << ", Topic: " << researchTopic << endl;
    }
};

int main() {
    ResearchAssistant ra(101, "Rahim", "CSE", 25000, "Machine Learning");

    Person* ptr = &ra;
    ptr->displayInfo();

    return 0;
}