#ifndef MYEXCEPTION_H
#define MYEXCEPTION_H

#include <exception>
#include <ios>          // for ios_base::failure
#include <iostream>
#include <new>          // for bad_alloc
#include <stdexcept>

using namespace std;

// Rethrows the exception that is being handled and prints what it was.
void processException();

#endif
