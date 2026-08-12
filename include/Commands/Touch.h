#ifndef MINISHELL_CPP_TOUCH_H
#define MINISHELL_CPP_TOUCH_H

#include "../ICommand.h"

class Touch: public ICommand{
public:
    void execute() override;

    explicit Touch(const std::vector<std::string>& elements);

private:
    std::string fileName;
    static const std::vector<int> validElements;
};
#endif //MINISHELL_CPP_TOUCH_H
