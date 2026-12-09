#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

template <typename T>
class RecordBox {
private:
    T data;

public:
    RecordBox(T d) {
        data = d;
    }

    T getData() {
        return data;
    }
};

class Person {
protected:
    int id;
    string name;

public:
    Person(int i = 0, string n = "") {
        id = i;
        name = n;
    }

    virtual void display() {
        cout << "ID: " << id << ", Name: " << name << endl;
    }
};

class Student : virtual public Person {
protected:
    double cgpa;

public:
    Student(int i, string n, double c) : Person(i, n) {
        if (c < 0.0 || c > 4.0) {
            throw invalid_argument("CGPA must be between 0.0 and 4.0.");
        }
        cgpa = c;
    }

    void display() override {
        cout << "Student -> ID: " << id << ", Name: " << name << ", CGPA: " << cgpa << endl;
    }
};

class Staff : virtual public Person {
protected:
    double stipend;

public:
    Staff(int i, string n, double s) : Person(i, n) {
        if (s < 0) {
            throw invalid_argument("Stipend cannot be negative.");
        }
        stipend = s;
    }

    void display() override {
        cout << "Staff -> ID: " << id << ", Name: " << name << ", Stipend: " << stipend << endl;
    }
};

class TeachingAssistant : public Student, public Staff {
private:
    string assignedCourse;

public:
    TeachingAssistant(int i, string n, double c, double s, string course)
        : Person(i, n), Student(i, n, c), Staff(i, n, s) {
        assignedCourse = course;
    }

    void display() override {
        cout << "Teaching Assistant -> ID: " << id << ", Name: " << name
             << ", CGPA: " << cgpa << ", Stipend: " << stipend
             << ", Course: " << assignedCourse << endl;
    }
};

int main() {
    try {
        TeachingAssistant ta1(201, "Sadia", 3.85, 12000, "Object Oriented Programming");
        Person* ptr = &ta1;
        ptr->display();

        RecordBox<string> gradeBox("A+");
        RecordBox<int> batchBox(2024);
        cout << "Stored Grade: " << gradeBox.getData() << ", Batch: " << batchBox.getData() << endl << endl;

        TeachingAssistant ta2(202, "Tanvir", 4.50, 10000, "Data Structures");
        ta2.display();
    } catch (const invalid_argument& e) {
        cout << "Exception Caught: " << e.what() << endl;
    }

    return 0;
}