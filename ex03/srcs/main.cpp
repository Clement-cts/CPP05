#include "../includes/Bureaucrat.hpp"
#include "../includes/Intern.hpp"
#include "../includes/AForm.hpp"

#include <iostream>
#include <ctime>
#include <cstdlib>
#include "../includes/Bureaucrat.hpp"
#include "../includes/Intern.hpp"
#include "../includes/AForm.hpp"

static void separator(const std::string &t) {
    std::cout << "\n========== " << t << " ==========\n";
}

/*static void run(Intern &intern, Bureaucrat &boss,
                const std::string &name, const std::string &target)
{
    AForm *f = 0;

    separator("Intern.makeForm(\"" + name + "\", \"" + target + "\")");
    try
    {
        f = intern.makeForm(name, target);
        if (!f)
        {
            std::cout << "-> returned NULL\n";
            return;
        }

        boss.signForm(*f);
        boss.executeForm(*f);
    }
    catch (std::exception &e)
    {
        std::cout << "Exception: " << e.what() << std::endl;
    }

    delete f;
}

int main()
{
    std::srand(static_cast<unsigned int>(std::time(NULL)));

    Bureaucrat boss("Boss", 1);
    Intern intern;

    run(intern, boss, "shrubbery creation", "garden");
    run(intern, boss, "robotomy request", "Wall-e");
    run(intern, boss, "presidential pardon", "BobyThePrisonner");
    run(intern, boss, "coffee request", "Intern"); // invalid

    return 0;
}*/

static void safeDelete(AForm *&p) {
    delete p;
    p = 0;
}

int main () {
    std::srand(static_cast<unsigned int>(std::time(NULL)));

    AForm *shrub = 0;
    AForm *robo = 0;
    AForm *pardon = 0;
    AForm *unknow = 0;

    try {
        separator("Bureaucrats");
        Bureaucrat boss("Boss", 1);
        Bureaucrat intern("Intern", 150);
        std::cout << boss << std::endl;
        std::cout << intern << std::endl;

        separator("Intern creates forms");
        Intern someIntern;

        //If new fail here -> exception -> catch -> cleanup
        shrub = someIntern.makeForm("shrubbery creation", "home");
        robo = someIntern.makeForm("robotomy request", "Bender");
        pardon = someIntern.makeForm("presidential pardon", "David David");
        unknow = someIntern.makeForm("coffee request", "Intern"); //should be 0

        separator("Execute without signing (should fail)");
        if (shrub) boss.executeForm(*shrub);
        if (robo) boss.executeForm(*robo);
        if (pardon) boss.executeForm(*pardon);

        separator("Sign forms");
        if (shrub) boss.signForm(*shrub);
        if (robo) boss.signForm(*robo);
        if (pardon) boss.signForm(*pardon);

        separator("Execute forms (should work)");
        if (shrub) boss.executeForm(*shrub);
        if (robo) boss.executeForm(*robo);
        if (pardon) boss.executeForm(*pardon);

        separator("Execute with insufficient grade (should fail)");
        if (pardon) intern.executeForm(*pardon);

        separator("Robotomy randomness");
        if (robo) {
            for (int i = 0; i < 5; ++i)
                boss.executeForm(*robo);
        }

        separator("Done");
    }
    catch (std::exception &e) {
        std::cout << "\n[Exception caught in main] " << e.what() << std::endl;
    }

    safeDelete(shrub);
    safeDelete(robo);
    safeDelete(pardon);
    safeDelete(unknow);

    return 0;
}


/*static void separator(const std::string &title) {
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
}*/