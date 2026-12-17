#include "Utilities.h"

#include <algorithm>
#include <cstdlib>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <iterator>
#include <sstream>

using namespace std;

void printTableHeader() {
    cout << endl;
    cout << left << setw(16) << "Name" << setw(18) << "Surname"
         << right << setw(14) << "Final (Avg.)" << " | "
         << setw(12) << "Final (Med.)" << endl;
    cout << string(63, '-') << endl;
}

void printFileHeader(ostream& out) {
    out << left << setw(16) << "Name" << setw(18) << "Surname"
        << right << setw(8) << "Final" << endl;
}

void generateFile(string fileName, int count, int homeworkCount) {
    ofstream fd(fileName);
    if (!fd) {
        throw ios_base::failure("Cannot create file " + fileName);
    }

    fd << left << setw(16) << "Name" << setw(18) << "Surname";
    for (int i = 0; i < homeworkCount; i++) {
        fd << right << setw(6) << ("HW" + to_string(i + 1));
    }
    fd << right << setw(6) << "Exam" << endl;

    for (int i = 1; i <= count; i++) {
        fd << left << setw(16) << ("Name" + to_string(i))
           << setw(18) << ("Surname" + to_string(i));
        for (int j = 0; j < homeworkCount; j++) {
            fd << right << setw(6) << (rand() % 10 + 1);
        }
        fd << right << setw(6) << (rand() % 10 + 1) << endl;
    }

    fd.close();
}

Person parseLine(string line, string fileName) {
    istringstream ss(line);
    string f, l;
    ss >> f >> l;

    vector<int> numbers;
    int x;
    while (ss >> x) {
        numbers.push_back(x);
    }

    if (numbers.size() < 2) {
        throw runtime_error("Bad line in file " + fileName + ": " + line);
    }

    int exam = numbers.back();
    numbers.pop_back();

    return Person(f, l, numbers, exam);
}

vector<Person> readFile(string fileName) {
    ifstream fd(fileName);
    if (!fd) {
        throw ios_base::failure("Cannot open file " + fileName);
    }

    vector<Person> students;
    string line;

    getline(fd, line);   // the first line is the header, we skip it

    while (getline(fd, line)) {
        if (line.size() < 3) continue;
        students.push_back(parseLine(line, fileName));
    }

    fd.close();
    return students;
}

// the same as readFile, but it puts the students into a list
list<Person> readFileList(string fileName) {
    ifstream fd(fileName);
    if (!fd) {
        throw ios_base::failure("Cannot open file " + fileName);
    }

    list<Person> students;
    string line;

    getline(fd, line);

    while (getline(fd, line)) {
        if (line.size() < 3) continue;
        students.push_back(parseLine(line, fileName));
    }

    fd.close();
    return students;
}

// the same as readFile, but it puts the students into a deque
deque<Person> readFileDeque(string fileName) {
    ifstream fd(fileName);
    if (!fd) {
        throw ios_base::failure("Cannot open file " + fileName);
    }

    deque<Person> students;
    string line;

    getline(fd, line);

    while (getline(fd, line)) {
        if (line.size() < 3) continue;
        students.push_back(parseLine(line, fileName));
    }

    fd.close();
    return students;
}

bool compareStudents(const Person& a, const Person& b) {
    if (a.finalPoint(1) != b.finalPoint(1)) {
        return a.finalPoint(1) < b.finalPoint(1);
    }
    return a.getLastName() < b.getLastName();
}

void sortStudents(vector<Person>& students) {
    sort(students.begin(), students.end(), compareStudents);
}

// a list does not work with std::sort, because you cannot jump to any
// element in it. A list has its own sort function instead.
void sortStudents(list<Person>& students) {
    students.sort(compareStudents);
}

void sortStudents(deque<Person>& students) {
    sort(students.begin(), students.end(), compareStudents);
}

bool isPassed(const Person& student) {
    return student.passed();
}

void splitStrategy1(vector<Person>& students, vector<Person>& passed,
                    vector<Person>& failed) {
    for (Person& student : students) {
        if (student.passed()) {
            passed.push_back(student);
        } else {
            failed.push_back(student);
        }
    }
}

void splitStrategy1(list<Person>& students, list<Person>& passed,
                    list<Person>& failed) {
    for (Person& student : students) {
        if (student.passed()) {
            passed.push_back(student);
        } else {
            failed.push_back(student);
        }
    }
}

void splitStrategy1(deque<Person>& students, deque<Person>& passed,
                    deque<Person>& failed) {
    for (Person& student : students) {
        if (student.passed()) {
            passed.push_back(student);
        } else {
            failed.push_back(student);
        }
    }
}

void splitStrategy2(vector<Person>& students, vector<Person>& failed) {
    for (vector<Person>::iterator it = students.begin(); it != students.end(); ) {
        if (!it->passed()) {
            failed.push_back(*it);
            it = students.erase(it);
        } else {
            ++it;
        }
    }
    students.shrink_to_fit();
}

void splitStrategy2(list<Person>& students, list<Person>& failed) {
    for (list<Person>::iterator it = students.begin(); it != students.end(); ) {
        if (!it->passed()) {
            failed.push_back(*it);
            it = students.erase(it);
        } else {
            ++it;
        }
    }
}

void splitStrategy2(deque<Person>& students, deque<Person>& failed) {
    for (deque<Person>::iterator it = students.begin(); it != students.end(); ) {
        if (!it->passed()) {
            failed.push_back(*it);
            it = students.erase(it);
        } else {
            ++it;
        }
    }
    students.shrink_to_fit();
}

// students is already sorted by final point, so all failed students are
// at the start. find_if finds the first passed student, copy moves the
// failed ones out, and one range erase removes them all at once.
void splitOptimized(vector<Person>& students, vector<Person>& failed) {
    vector<Person>::iterator it = find_if(students.begin(), students.end(), isPassed);
    copy(students.begin(), it, back_inserter(failed));
    students.erase(students.begin(), it);
    students.shrink_to_fit();
}

void splitOptimized(list<Person>& students, list<Person>& failed) {
    list<Person>::iterator it = find_if(students.begin(), students.end(), isPassed);
    copy(students.begin(), it, back_inserter(failed));
    students.erase(students.begin(), it);
}

void splitOptimized(deque<Person>& students, deque<Person>& failed) {
    deque<Person>::iterator it = find_if(students.begin(), students.end(), isPassed);
    copy(students.begin(), it, back_inserter(failed));
    students.erase(students.begin(), it);
    students.shrink_to_fit();
}

void writeFile(string fileName, vector<Person>& students) {
    ofstream fd(fileName);
    if (!fd) {
        throw ios_base::failure("Cannot create file " + fileName);
    }

    printFileHeader(fd);

    for (Person& student : students) {
        fd << student << endl;
    }

    fd.close();
}

void writeFile(string fileName, list<Person>& students) {
    ofstream fd(fileName);
    if (!fd) {
        throw ios_base::failure("Cannot create file " + fileName);
    }

    printFileHeader(fd);

    for (Person& student : students) {
        fd << student << endl;
    }

    fd.close();
}

void writeFile(string fileName, deque<Person>& students) {
    ofstream fd(fileName);
    if (!fd) {
        throw ios_base::failure("Cannot create file " + fileName);
    }

    printFileHeader(fd);

    for (Person& student : students) {
        fd << student << endl;
    }

    fd.close();
}

Person randomPerson(int homeworkCount) {
    string names[] = {"Jonas", "Petras", "Ona", "Ieva", "Lukas", "Ruta",
                      "Matas", "Gabija", "Tomas", "Egle"};
    string surnames[] = {"Jonaitis", "Petraitis", "Kazlauskas", "Vaitkus",
                         "Butkus", "Urbonas", "Zukauskas", "Navickas"};

    vector<int> hw;
    for (int i = 0; i < homeworkCount; i++) {
        hw.push_back(rand() % 10 + 1);
    }

    string f = names[rand() % 10];
    string l = surnames[rand() % 8];
    int exam = rand() % 10 + 1;

    return Person(f, l, hw, exam);
}
