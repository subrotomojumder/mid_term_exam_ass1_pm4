#include <bits/stdc++.h>
using namespace std;
class Student
{
public:
    int id;
    string name;
    char section;
    int mark;
    // Student(int id, string name, char section, int mark)
    // {
    //     this->id = id;
    //     this->name = name;
    //     this->section = section;
    //     this->mark = mark;
    // }
};
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        Student best;
        best.id = INT_MAX;
        best.mark = INT_MIN;
        for (int i = 0; i < 3; i++)
        {
            Student c_student;
            cin >> c_student.id >> c_student.name >> c_student.section >> c_student.mark;
            if ((best.mark < c_student.mark) || (best.mark == c_student.mark && best.id > c_student.id))
            {
                best.id = c_student.id;
                best.name = c_student.name;
                best.section = c_student.section;
                best.mark = c_student.mark;
            }
        }
        cout << best.id << " " << best.name << " " << best.section << " " << best.mark << endl;
    }
    return 0;
}