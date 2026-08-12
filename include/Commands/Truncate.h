#ifndef MINISHELL_CPP_TRUNCATE_H
#define MINISHELL_CPP_TRUNCATE_H

#include "../ICommand.h"

class Truncate: public ICommand{
public:
    void execute() override;

    explicit Truncate(const std::vector<std::string>& elements);

private:
    std::string fileName;
    static const std::vector<int> validElements;
};
#endif //MINISHELL_CPP_TRUNCATE_H
