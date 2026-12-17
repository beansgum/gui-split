#include "MyException.h"

using namespace std;

void processException() {
    try {
        throw;  // rethrow the exception so we can check its type here
    }
    catch (const ios_base::failure& e) {
        cerr << "FILE ERROR: " << e.what() << endl;
    }
    catch (const out_of_range& e) {
        cerr << "RANGE ERROR: " << e.what() << endl;
    }
    catch (const bad_alloc& e) {
        cerr << "MEMORY ERROR: " << e.what() << endl;
    }
    catch (const exception& e) {
        cerr << "ERROR: " << e.what() << endl;
    }
    catch (...) {
        cerr << "UNKNOWN ERROR" << endl;
    }
}
