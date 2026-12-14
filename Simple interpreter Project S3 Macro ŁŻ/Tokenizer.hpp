#pragma once
#include <cstddef> 
#include <string> 
#include <vector>  
#include "Token.hpp"  
#include "Exceptions.hpp"

class Tokenizer
{
	private:
		std::string TokenizerIn;
		std::size_t TokenizerPos = 0;
	public:
		Tokenizer(const std::string& input) : TokenizerIn(input) {}
		
};