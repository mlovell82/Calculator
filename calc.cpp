#include "calc.h"
#include <string>

void CalcExpression::parseExpression(std::string iExpression){
    for(int i = 0; i < iExpression.length(); ++i){
        if(iExpression[i]){
            //CalcExpression::_constant = iExpression[0] - '0';
            _constant = iExpression[0] - '0';
            _variable = iExpression[1];
            _exponent = iExpression[3] - '0';
        }
    }    
}

CalcExpression::CalcExpression(){
    _variable = 'x';
}

int CalcExpression::getConstant(){
    return _constant;
}

char CalcExpression::getVar(){
    return _variable;
}

std::string CalcExpression::getDerivative(){
    std::string termA = std::to_string(_exponent * _constant);
    std::string termB = std::to_string(_exponent - 1);
    return termA + _variable + '^' + termB;  
}