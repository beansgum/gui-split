#ifndef PERSON_H
#define PERSON_H

#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Person {
private:
    string firstName;
    string lastName;
    vector<int> homework;
    int exam;
    int *id;            // pointer, so we need the rule of three

public:
    Person();
    Person(string f, string l, vector<int> hw, int e);
    Person(const Person& other);                // copy constructor
    Person& operator=(const Person& other);     // copy assignment
    ~Person();                                  // destructor

    string getFirstName() const { return firstName; }
    string getLastName() const { return lastName; }
    int getExam() const { return exam; }
    int getId() const { return *id; }

    int getHomework(int i) const;   // throws out_of_range if i is wrong

    double average() const;
    double median() const;
    double finalPoint(int method) const;   // 1 = average, 2 = median
    bool passed() const;

    void print() const;   // prints one row of the table

    friend istream& operator>>(istream& in, Person& p);
    friend ostream& operator<<(ostream& out, const Person& p);
};

#endif
