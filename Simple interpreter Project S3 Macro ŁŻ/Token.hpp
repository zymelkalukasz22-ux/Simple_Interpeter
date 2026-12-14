#pragma once
#include <string>
#include <cstddef>
enum class TokenType
{
	NUMBER,
	IDENTIFIER,
	PLUS,
	MINUS,
	MULTIPLY,
	DIVIDE,
	EQUALITY,
	LEFTPAREN,
	RIGHTPAREN,
	COMMA,
	SEMICOLON,
	POWER,
	END,
};
class Token {
public:
	TokenType Type = TokenType::NUMBER;
	std::string Text = "";
	double NumberValue = 0.0;
	std::size_t Position = 0;
	
	//constructor for empty tokens
	Token() = default;
	//constructor for general 
	Token(TokenType type, const std::string& text, std::size_t pos) 
		: Type(type), Text(text), NumberValue(0.0), Position(pos) {}
	//constructor for Numbers
	Token(double value, const std::string& text, std::size_t pos)
		: Type(TokenType::NUMBER), Text(text), NumberValue(value), Position(pos) {}
};
