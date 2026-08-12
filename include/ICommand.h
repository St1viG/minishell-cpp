#ifndef MINISHELL_CPP_ICOMMAND_H
#define MINISHELL_CPP_ICOMMAND_H

#include <iostream>

#include "Functions.h"
#include "ErrorHandler.h"
#include "InputHandler.h"

class ICommand{
public:
    virtual void execute()=0;
};

#endif //MINISHELL_CPP_ICOMMAND_H