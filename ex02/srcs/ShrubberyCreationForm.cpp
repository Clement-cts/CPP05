#include "../includes/ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(const std::string &target)
: AForm(target, 145, 137), _target(target) {}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other) {
    if (this != &other) {
        AForm::operator=(other);
        _target = other._target;
    }
    return *this;
}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

void ShrubberyCreationForm::executeAction() const {
    std::ofstream file((_target + "_shrubbery").c_str());
    if (!file.is_open()) {
        std::cerr << "Error: could not create file " << _target << "_shrubbery" << std::endl;
        return;
    }
file <<
    "  ________________\n"
    " /.,------------,.\\\n"
    "///  .=^^^^^^^\\__|\\\\\n"
    "\\\\\\   `------.   .//\n"
    " `\\\\`--...._  `;//'\n"
    "   `\\\\.-,___;.//'\n"
    "     `\\\\-..-//'\n"
    "       `\\\\//'\n"
    "         \"\"\n";

    file.close();
}