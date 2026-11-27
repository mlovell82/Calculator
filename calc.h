#include <iostream>
#include <string>


class CalcExpression{
public:
CalcExpression();
char getVar();
void parseExpression(std::string iExpression);
int getConstant();
std::string getDerivative();

private:
int _constant = 1;
int _exponent = 1;
char _variable = 'x';
std::string _inputExpression = "";
};