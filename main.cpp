#include <bits/stdc++.h>
#include <fstream>
#include <vector>

using namespace std;

fstream file("file.txt");

class Student {
    private:
        string name;
        string surname;
        string classAbrr;
        string number;
    public:
        bool getData() {
            if(file >> name >> surname >> classAbrr >> number)
                return true;
            else
                return false;
        }

        string getName() {
            return name;
        }
        string getSurname() {
            return surname;
        }
        string getClassAbrr() {
            return classAbrr;
        }
        string getNumber() {
            return number;
        }

        void saveData() {
            file << getName() << " " << getSurname() << " " << getClassAbrr() << " "  << getNumber() << "\n";
        }
        void displayData() {
            cout << name << " " << surname << " " << classAbrr << " " << number << "\n";
        }
};
class StudentsClass {
    private:
        vector<Student> students;
        int classSize = 0;
    public:
        void sortClass() {

        }
        void displayClassData() {
            for(int i = 0; i < students.size(); i++) {
                students[i].displayData();
            }
        }
        void getClassData() {
            Student student1;
            while(student1.getData()) {
                students.push_back(student1);
                classSize++;
            }
        }
        void saveClassToFile() {
            for(int i = 0; i < students.size(); i++) {
                students[i].saveData();
            }
        }
};
class School {
    private:
        vector<StudentsClass> classes;
    public:
        void sortSchool() {

        }
        void displaySchoolData() {
            for(int i = 0; i < classes.size(); i++) {
                classes[i].displayClassData();
            }
        }
        void getSchoolData() {

        }
        void saveSchoolToFile() {
            for(int i = 0; i < classes.size(); i++) {
                classes[i].saveClassToFile();
            }
        }
};

int main() {
    StudentsClass class1;
    class1.getClassData();
    class1.displayClassData();
    return 0;
}
