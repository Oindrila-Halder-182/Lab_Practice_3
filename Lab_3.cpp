#include <iostream>
#include <string>
using namespace std;

class HospitalMember {
protected:
    int memberId;
    string name;

public:
    HospitalMember(int id = 0, string n = "") {
        memberId = id;
        name = n;
    }

    virtual void displayRole() {
        cout << "Hospital Member: " << name << " (ID: " << memberId << ")" << endl;
    }
};

class Doctor : virtual public HospitalMember {
protected:
    string specialization;

public:
    Doctor(int id, string n, string spec) : HospitalMember(id, n) {
        specialization = spec;
    }

    void displayRole() override {
        cout << "Doctor: " << name << ", Specialization: " << specialization << endl;
    }
};

class AdministrativeOfficer : virtual public HospitalMember {
protected:
    string officeSection;

public:
    AdministrativeOfficer(int id, string n, string section) : HospitalMember(id, n) {
        officeSection = section;
    }

    void displayRole() override {
        cout << "Admin Officer: " << name << ", Section: " << officeSection << endl;
    }
};

class MedicalDirector : public Doctor, public AdministrativeOfficer {
private:
    int yearsOfExperience;

public:
    MedicalDirector(int id, string n, string spec, string section, int exp)
        : HospitalMember(id, n), Doctor(id, n, spec), AdministrativeOfficer(id, n, section) {
        yearsOfExperience = exp;
    }

    void displayRole() override {
        cout << "Medical Director -> ID: " << memberId << ", Name: " << name
             << ", Specialty: " << specialization << ", Section: " << officeSection
             << ", Experience: " << yearsOfExperience << " years" << endl;
    }
};

int main() {
    MedicalDirector md(301, "Dr. Karim", "Cardiology", "Executive Board", 15);

    HospitalMember* hPtr = &md;
    hPtr->displayRole();

    return 0;
}