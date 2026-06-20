#include<iostream>
#include<vector>
using namespace std;

class Subject
{
public:
    string subjectname;
    int credit;
    float credithours;

    Subject(string name, int cr, float gp)
    {
        subjectname = name;
        credit = cr;
        credithours = gp;
    }
};

class Student
{
public:
    string name;
    vector<Subject> subject;

    Student(string studentname)
    {
        name = studentname;
    }

    void addSubject(string subjectname, int credit, float credithours)
    {
        Subject newSubject(subjectname, credit, credithours);
        subject.push_back(newSubject);
    }

    float calculatecgpa()
    {
        int totalcredit = 0;
        float weightcredithours = 0;

        for (const Subject &sub : subject)
        {
            totalcredit += sub.credit;
            weightcredithours += sub.credit * sub.credithours;
        }

        return (totalcredit > 0) ?
               (weightcredithours / totalcredit) : 0;
    }

    void displaycgpa()
    {
        cout << "\nStudent Name: " << name << endl;

        float cgpa = calculatecgpa();

        cout << "CGPA: " << cgpa << endl;
    }
};

int main()
{
    string studentname;
    int numsub;

    cout << "Enter student name: ";
    getline(cin, studentname);

    cout << "Enter number of subjects: ";
    cin >> numsub;

    Student student(studentname);

    for (int i = 0; i < numsub; i++)
    {
        string subjectname;
        int credit;
        float credithours;

        cin.ignore();

        cout << "\nEnter subject name: ";
        getline(cin, subjectname);

        cout << "Enter credit: ";
        cin >> credit;

        cout << "Enter grade point: ";
        cin >> credithours;

        student.addSubject(subjectname, credit, credithours);
    }

    student.displaycgpa();

    return 0;
}