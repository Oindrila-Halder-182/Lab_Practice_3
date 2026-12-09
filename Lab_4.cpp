#include <iostream>
#include <string>
using namespace std;

class UniversityMember {
protected:
    int uniId;
    string memberName;

public:
    UniversityMember(int id = 0, string name = "") {
        uniId = id;
        memberName = name;
        cout << "UniversityMember constructor called." << endl;
    }

    virtual void displayDetails() {
        cout << "ID: " << uniId << ", Name: " << memberName << endl;
    }
};

class ResearchStudent : virtual public UniversityMember {
protected:
    string thesisTitle;

public:
    ResearchStudent(int id, string name, string thesis) : UniversityMember(id, name) {
        thesisTitle = thesis;
        cout << "ResearchStudent constructor called." << endl;
    }

    void displayDetails() override {
        cout << "Research Student: " << memberName << ", Thesis: " << thesisTitle << endl;
    }
};

class FacultySupervisor : virtual public UniversityMember {
protected:
    string rank;

public:
    FacultySupervisor(int id, string name, string r) : UniversityMember(id, name) {
        rank = r;
        cout << "FacultySupervisor constructor called." << endl;
    }

    void displayDetails() override {
        cout << "Faculty Supervisor: " << memberName << ", Rank: " << rank << endl;
    }
};

class ProjectCoordinator : public ResearchStudent, public FacultySupervisor {
private:
    string projectName;

public:
    ProjectCoordinator(int id, string name, string thesis, string r, string proj)
        : UniversityMember(id, name), ResearchStudent(id, name, thesis), FacultySupervisor(id, name, r) {
        projectName = proj;
        cout << "ProjectCoordinator constructor called." << endl;
    }

    void displayDetails() override {
        cout << "Project Coordinator -> ID: " << uniId << ", Name: " << memberName
             << ", Thesis: " << thesisTitle << ", Rank: " << rank
             << ", Project: " << projectName << endl;
    }
};

int main() {
    ProjectCoordinator pc(405, "Dr. Nusrat", "AI in Healthcare", "Associate Professor", "Smart Diagnosis");

    cout << endl;
    UniversityMember* uPtr = &pc;
    uPtr->displayDetails();

    return 0;
}