#ifndef MINISHELL_CPP_WC_H
#define MINISHELL_CPP_WC_H

#include "../ICommand.h"

class Wc: public ICommand{
public:
    void execute() override;

    explicit Wc(const std::vector<std::string>& elements);

private:
    std::vector<std::string> elements;
    static const std::vector<int> validElements;
};
#endif //MINISHELL_CPP_WC_H
