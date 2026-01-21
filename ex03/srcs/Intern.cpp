#include "../includes/Intern.hpp"
#include "../includes/ShrubberyCreationForm.hpp"
#include "../includes/RobotomyRequestForm.hpp"
#include "../includes/PresidentialPardonForm.hpp"
#include <iostream>

Intern::Intern() {}
Intern::Intern(const Intern &) {}
Intern &Intern::operator=(const Intern &) { return *this; }
Intern::~Intern() {}

static AForm *createShrubbery(std::string const &target) {
    return new ShrubberyCreationForm(target);
}

static AForm *createRobotomy(std::string const &target) {
    return new RobotomyRequestForm(target);
}

static AForm *createPresidential(std::string const &target) {
    return new PresidentialPardonForm(target);
}

AForm *Intern::makeForm(std::string const &formName, std::string const &target) {
    std::string names[3] = {
        "shrubbery creation", "robotomy request", "presidential pardon" };
    AForm *(*creators[3])(std::string const &) = {
        &createShrubbery, &createRobotomy, &createPresidential };
    
    for (int i = 0; i < 3; i++) {
        if (formName == names[i]) {
            std::cout << "Intern creates " << formName << std::endl;
            return creators[i](target);
        }
    }
    std::cout << "Intern cannot create " << formName << std::endl;
    return 0;
}