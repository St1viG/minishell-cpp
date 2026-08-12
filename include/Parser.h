#ifndef MINISHELL_CPP_PARSER_H
#define MINISHELL_CPP_PARSER_H

#include<iostream>
#include<sstream>

#include "CmdExecutor.h"

extern std::string endLine;

class Parser{
public:

    static void accept(const std::string& basicString);

};

#endif //MINISHELL_CPP_PARSER_H
