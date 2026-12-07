#include <iostream>
#include <string>
#include <sstream>
#include "stack.h"

using namespace std;

double calculateRPN(string expression)
{
    Stack<double> numbers;
    stringstream ss(expression);
    string token;

    while (ss >> token)
    {
        if (token == "+" || token == "-" || token == "*" || token == "/")
        {
            if (numbers.size() < 2)
            {
                throw invalid_argument("Invalid expression");
            }

            double second = numbers.pop();
            double first = numbers.pop();

            if (token == "+")
            {
                numbers.push(first + second);
            }
            else if (token == "-")
            {
                numbers.push(first - second);
            }
            else if (token == "*")
            {
                numbers.push(first * second);
            }
            else
            {
                if (second == 0)
                {
                    throw invalid_argument("Division by zero");
                }

                numbers.push(first / second);
            }
        }
        else
        {
            numbers.push(stod(token));
        }
    }

    if (numbers.size() != 1)
    {
        throw invalid_argument("Invalid expression");
    }

    return numbers.pop();
}

int main(int argc, char* argv[])
{
    string expression;

    if (argc == 3 && string(argv[1]) == "-p")
    {
        expression = argv[2];
    }
    else
    {
        cout << "Enter an RPN expression: ";
        getline(cin, expression);
    }

    cout << calculateRPN(expression) << endl;

    return 0;
}
