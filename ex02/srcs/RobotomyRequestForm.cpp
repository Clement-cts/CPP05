#include "../includes/RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(const std::string &target)
: AForm(target, 72, 45), _target(target) {
//    std::srand(std::time(NULL));
}

RobotomyRequestForm::~RobotomyRequestForm() {}

void RobotomyRequestForm::executeAction() const {
    std::cout << "* drilling sound *\n";
    if (std::rand() % 2)
        std::cout << _target << " has been robotomized successfully\n";
    else
        std::cout << "Robotomy failed on " << _target << "\n";
}