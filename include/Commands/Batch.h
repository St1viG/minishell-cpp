#ifndef MINISHELL_CPP_BATCH_H
#define MINISHELL_CPP_BATCH_H

#include "../ICommand.h"

class Batch: public ICommand{
public:
    void execute() override;

    explicit Batch(const std::vector<std::string>& elements);

private:
    std::vector<std::string> elements;
    static const std::vector<int> validElements;
};
#endif //MINISHELL_CPP_BATCH_H
