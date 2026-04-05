#include <string>
#include <vector>
#include <iostream>

#include "stack.h"

int main(int argc, char **argv) {
    using namespace std;

    // store command line args in a vector

    vector<string> v;
    argv++; // skip the program name
    while (*argv) {
        v.push_back(*argv);
        argv++;
    }

    // push each element of the vector onto a stack

    Stack s;
    for (size_t i = 0; i < v.size(); ++i) {
        s.push(v[i]);
    }

    // keep printing the top of the stack twice (second time popping it)

    while (!s.empty()) {
        cout << s.top() << endl;
        cout << s.pop() << endl;
    }
}
