#pragma once
#include <string>
#include <stdexcept>

class RTError : public std::runtime_error {  
public:
	RTError(const std::string msg) : std::runtime_error(msg) {}	
	
};
//have to add position returning option to SynatxError
class SyntaxError : public RTError 
{ 
public:
	SyntaxError() : RTError("Syntax Error") {}
};
class DivisionByZero : public RTError 
{
public:
	DivisionByZero() : RTError("Division by Zero") {}
};
class UndefinedVariable : public RTError 
{
public:
	UndefinedVariable() : RTError("Undefined Variable") {}
};

