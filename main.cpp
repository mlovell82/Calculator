#include <iostream>
#include <string>
#include "calc.h"

int main(){
    // to compile type g++ main.cpp
    // to run type ./a.exe
    // test update
    std::string power = "";
    std::cout << "Enter a value" << std::endl;
    std::cin >> power;
    std::cout << "Value entered was " << power << std::endl;
    CalcExpression cExpression;
    cExpression.parseExpression(power);
    int answer = cExpression.getConstant();
    char answer2 = cExpression.getVar();
    std::cout << "Constant is " << answer << " and Variable is " << answer2 << std::endl;
    std::cout << "Derivative is " << cExpression.getDerivative() << std::endl;

    return 0;
}