#ifndef UTILITIES_H
#define UTILITIES_H

#include <deque>
#include <iostream>
#include <list>
#include <string>
#include <vector>

#include "Person.h"

using namespace std;

// makes a file with random students: Name1 Surname1, Name2 Surname2, ...
void generateFile(string fileName, int count, int homeworkCount);

// prints the header line of the table on the screen
void printTableHeader();

// prints the header line of a result file
void printFileHeader(ostream& out);

// makes one student from one line of a data file
Person parseLine(string line, string fileName);

// reads students from a file into a vector, a list or a deque
vector<Person> readFile(string fileName);
list<Person> readFileList(string fileName);
deque<Person> readFileDeque(string fileName);

// sorts students by their final point
void sortStudents(vector<Person>& students);
void sortStudents(list<Person>& students);
void sortStudents(deque<Person>& students);

// Strategy 1: puts students into two new containers (passed and failed)
void splitStrategy1(vector<Person>& students, vector<Person>& passed,
                    vector<Person>& failed);
void splitStrategy1(list<Person>& students, list<Person>& passed,
                    list<Person>& failed);
void splitStrategy1(deque<Person>& students, deque<Person>& passed,
                    deque<Person>& failed);

// Strategy 2: moves failed students to a new container and removes them
// from students, so only passed students stay in students
void splitStrategy2(vector<Person>& students, vector<Person>& failed);
void splitStrategy2(list<Person>& students, list<Person>& failed);
void splitStrategy2(deque<Person>& students, deque<Person>& failed);

// Optimized strategy: same as Strategy 2, but uses <algorithm> functions
void splitOptimized(vector<Person>& students, vector<Person>& failed);
void splitOptimized(list<Person>& students, list<Person>& failed);
void splitOptimized(deque<Person>& students, deque<Person>& failed);

// writes students into a file
void writeFile(string fileName, vector<Person>& students);
void writeFile(string fileName, list<Person>& students);
void writeFile(string fileName, deque<Person>& students);

// makes one student with a random name and random results
Person randomPerson(int homeworkCount);

#endif
