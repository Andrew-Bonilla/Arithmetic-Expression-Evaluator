/*
 * Arithmetic expression evaluator using Dijkstra's two-stack algorithm
 */

#include <string>
#include <vector>
#include <iostream>
#include <sstream>
#include <cassert>
#include "stack.h"
#include <cmath>

static inline int precedence(const std::string& op) {
    if      (op == "+" || op == "-") return 1;
    else if (op == "*" || op == "/") return 2;
    else if (op == "**")             return 3;
    else throw std::invalid_argument{op};
}

void evaluate_expression(const std::vector<std::string>& tokens);

int main() {
    using namespace std;

    // read a line from the standard input and store the tokens in a vector

    string line, token;
    vector<string> tokens;

    getline(cin, line);
    istringstream iss(line);
    while (iss >> token) {
        tokens.push_back(token);
    }

    // evaluate the expression and print the result

    evaluate_expression(tokens);
}

void execute_stack(Stack& op_stack, Stack& val_stack) {
	using namespace std;

	string op = op_stack.pop();
	string o2 = val_stack.pop();
	string o1 = val_stack.pop();

	if (op == "+") {
		double res = stod(o1) + stod(o2);
		val_stack.push(to_string(res));
	}
	else if (op == "-") {
		double res = stod(o1) - stod(o2);
		val_stack.push(to_string(res));
	}
	else if (op == "*") {
		double res = stod(o1) * stod(o2);
		val_stack.push(to_string(res));
	}
	else if (op == "/") {
		double res = stod(o1) / stod(o2);
		val_stack.push(to_string(res));
	}
	else if (op == "**") {
		double res = pow(stod(o1), stod(o2));
		val_stack.push(to_string(res));
	}
}

void evaluate_expression(const std::vector<std::string>& tokens) {
    using namespace std;

    Stack op_stack;
    Stack val_stack;

    for (const string& s : tokens){
    	if (s == "(") {
		op_stack.push(s);
	}
	else if (s == ")") {
		while (!op_stack.empty() && op_stack.top() != "(") {
			execute_stack(op_stack, val_stack);
		}
		op_stack.pop();
	}
	else if (s == "+" || s == "-" || s == "/" || s == "*" || s == "**"){
		while (!op_stack.empty() && op_stack.top() != "(" && (precedence(op_stack.top()) > precedence(s) || (precedence(op_stack.top()) == precedence(s) && s != "**"))) {
			execute_stack(op_stack, val_stack);
		}
		op_stack.push(s);
    	}
	else {
		val_stack.push(s);
	}
    }

    while (!op_stack.empty()) {
    	execute_stack(op_stack, val_stack);
    }

    cout << stod(val_stack.top()) << endl;
}
