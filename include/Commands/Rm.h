#ifndef MINISHELL_CPP_RM_H
#define MINISHELL_CPP_RM_H

#include "../ICommand.h"

class Rm: public ICommand{
public:
    void execute() override;

    explicit Rm(const std::vector<std::string>& elements);

private:
    std::string fileName;
    static const std::vector<int> validElements;
};
#endif //MINISHELL_CPP_RM_H
