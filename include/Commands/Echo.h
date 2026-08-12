#ifndef MINISHELL_CPP_ECHO_H
#define MINISHELL_CPP_ECHO_H

#include "../ICommand.h"

class Echo: public ICommand {
public:
    void execute() override;

    explicit Echo(const std::vector<std::string>& elements);

private:
    std::vector<std::string> elements;
    static const std::vector<int> validElements;
};
#endif //MINISHELL_CPP_ECHO_H
