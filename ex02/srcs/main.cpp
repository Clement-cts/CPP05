#include "../includes/Bureaucrat.hpp"
#include "../includes/PresidentialPardonForm.hpp"
#include "../includes/RobotomyRequestForm.hpp"
#include "../includes/ShrubberyCreationForm.hpp"

int main() {
    std::srand(std::time(NULL));
    std::cout << "===== Bureaucrat creat =====" << std::endl;
    Bureaucrat boss("Boss", 1);
    Bureaucrat intern("Intern", 150);

    std::cout << boss << std::endl;
    std::cout << intern << std::endl;

    std::cout << "\n===== Form creat =====" << std::endl;
    ShrubberyCreationForm shrubbery("home");
    RobotomyRequestForm robotomy("Bender");
    PresidentialPardonForm presidential("One person");

    std::cout << shrubbery << std::endl;
    std::cout << robotomy << std::endl;
    std::cout << presidential << std::endl;

    std::cout << "\n===== Execution without sign =====" << std::endl;
    boss.executeForm(shrubbery);

    std::cout << "\n===== Form of sign =====" << std::endl;
    boss.signForm(shrubbery);
    boss.signForm(robotomy);
    boss.signForm(presidential);

    std::cout << "\n===== Execution by boss =====" << std::endl;
    boss.executeForm(shrubbery);
    boss.executeForm(robotomy);
    boss.executeForm(presidential);

    std::cout << "\n====== Execution too low =====" << std::endl;
    intern.executeForm(presidential);

    std::cout << "\n===== Test robotomy =====" << std::endl;
    for (int i = 0; i < 6; i++)
        boss.executeForm(robotomy);

    return 0;
}