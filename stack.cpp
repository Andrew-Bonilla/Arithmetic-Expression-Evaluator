#include "stack.h"

void Stack::push(const std::string& s) {
	vec.push_back(s);
}

std::string Stack::pop() {
	std::string myTop = vec.back();
	vec.pop_back();
	return myTop;
}

bool Stack::empty() const {
	return vec.empty();
}


