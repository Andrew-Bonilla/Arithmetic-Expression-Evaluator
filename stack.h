#ifndef __STACK_H__
#define __STACK_H__

#include <string>
#include <vector>

class Stack {
public:
    // use compiler-generated basic4

    void push(const std::string&);

    std::string pop();

    // returns the top of the stack without popping it
    const std::string& top() const { return vec.back(); } 

    bool empty() const;

private:
    std::vector<std::string> vec;
};

#endif
