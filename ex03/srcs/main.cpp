#include "../includes/Bureaucrat.hpp"
#include "../includes/Intern.hpp"
#include "../includes/AForm.hpp"

/*int main() {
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
    for (int i = 0; i < 5; i++)
        boss.executeForm(robotomy);

    return 0;
}*/

static void separator(const std::string &title) {
    std::cout << "\n===== " << title << " =====" << std::endl;
}

int main() {
    separator("Bureaucrat creation");
    Bureaucrat Bob("bod", 1);
    Bureaucrat intern ("Intern", 150);

    std::cout << Bob << std::endl;
    std::cout << intern << std::endl;

    separator("Intern creates forms");
    Intern randomIntern;

    AForm *shrub = randomIntern.makeForm("shrubbery creation", "home");
    AForm *robo = randomIntern.makeForm("robotomy request", "Bender");
    AForm *presidential = randomIntern.makeForm("presidential pardon", "once person");
    AForm *fail = randomIntern.makeForm("coffee request", "Intern");

    separator("execution without signing");
    if (shrub)
        Bob.executeForm(*shrub);
    
    separator("Signing forms");
    if (shrub) Bob.signForm(*shrub);
    if (robo) Bob.signForm(*robo);
    if (presidential) Bob.signForm(*presidential);

    separator("Execution with insufficient grade");
    if (presidential)
        intern.executeForm(*presidential);

    separator("robotomy random test");
    if (robo) {
        for (int i = 0; i < 5; i++)
            Bob.executeForm(*robo);
    }

    separator("Cleaning");
    delete shrub;
    delete robo;
    delete presidential;
    delete fail;

    return 0;
}