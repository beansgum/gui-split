#include "Person.h"

#include <algorithm>
#include <iomanip>
#include <stdexcept>

using namespace std;

static int nextId = 1;

Person::Person() {
    exam = 0;
    id = new int(nextId++);
}

Person::Person(string f, string l, vector<int> hw, int e) {
    firstName = f;
    lastName = l;
    homework = hw;
    exam = e;
    id = new int(nextId++);
}

Person::Person(const Person& other) {
    firstName = other.firstName;
    lastName = other.lastName;
    homework = other.homework;
    exam = other.exam;
    id = new int(*other.id);        // new memory, not the same pointer
}

Person& Person::operator=(const Person& other) {
    if (this != &other) {
        firstName = other.firstName;
        lastName = other.lastName;
        homework = other.homework;
        exam = other.exam;
        *id = *other.id;
    }
    return *this;
}

Person::~Person() {
    delete id;
}

int Person::getHomework(int i) const {
    if (i < 0 || i >= (int)homework.size()) {
        throw out_of_range("There is no homework number " + to_string(i));
    }
    return homework[i];
}

double Person::average() const {
    if (homework.empty()) return 0;
    double sum = 0;
    for (int result : homework) {
        sum = sum + result;
    }
    return sum / homework.size();
}

double Person::median() const {
    if (homework.empty()) return 0;
    vector<int> copy = homework;
    sort(copy.begin(), copy.end());
    int n = copy.size();
    if (n % 2 == 1) {
        return copy[n / 2];
    }
    return (copy[n / 2 - 1] + copy[n / 2]) / 2.0;
}

double Person::finalPoint(int method) const {
    double hw;
    if (method == 2) {
        hw = median();
    } else {
        hw = average();
    }
    return 0.4 * hw + 0.6 * exam;
}

bool Person::passed() const {
    return finalPoint(1) >= 5.0;
}

void Person::print() const {
    cout << left << setw(16) << firstName << setw(18) << lastName
         << right << fixed << setprecision(2)
         << setw(14) << finalPoint(1) << " | "
         << setw(12) << finalPoint(2) << endl;
}

istream& operator>>(istream& in, Person& p) {
    cout << "  First name: ";
    in >> p.firstName;
    cout << "  Surname   : ";
    in >> p.lastName;

    p.homework.clear();
    cout << "  Homework results, write 0 when you are finished:" << endl;

    int x;
    cout << "    Homework: ";
    in >> x;
    while (x != 0) {
        p.homework.push_back(x);
        cout << "    Homework: ";
        in >> x;
    }

    cout << "  Exam      : ";
    in >> p.exam;
    return in;
}

ostream& operator<<(ostream& out, const Person& p) {
    out << left << setw(16) << p.firstName << setw(18) << p.lastName
        << right << fixed << setprecision(2) << setw(8) << p.finalPoint(1);
    return out;
}
