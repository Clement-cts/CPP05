#include "../includes/Bureaucrat.hpp"
#include "../includes/Form.hpp"

static void title(const std::string &title) {
    std::cout << "\n===== " << title << " =====\n";
}

int main() {
    //Valid creation
    title("FORM CREATION");

    Form f1("FormA", 100, 50);
    Form f2("FormB", 20, 10);

    std::cout << f1 << std::endl;
    std::cout << f2 << std::endl;

    //Invalid creation
    title("INVALID FORM CREATION");
    try {
        Form bad("BadForm", 0, 10);
    }
    catch (std::exception &e) {
        std::cout << "Caught exception: " << e.what() << std::endl;
    }

    //Succes sign
    title("SIGN SUCCES");

    Bureaucrat Jack("Jack", 50);
    Form contrat("Contrat", 100, 10);

    Jack.signForm(contrat);
    std::cout << contrat << std::endl;

    //Fail sign
    title("SIGN FAIL");

    Bureaucrat Bob("Bob", 150);
    Form secret("Secret", 10, 5);

    Bob.signForm(secret);
    std::cout << secret << std::endl;

    //Double sign
    title("DOUBLE SIGN");

    Bureaucrat chief("Chief", 1);
    Form topSecret("TopSecret", 5, 1);

    chief.signForm(topSecret);
    chief.signForm(topSecret);
    std::cout << topSecret << std::endl;

    //Copy & Assign
    title("COPY & ASSIGN");

    Form original("Original", 42, 21);
    chief.signForm(original);

    Form copy(original);
    Form assigned("Assigned", 100, 100);
    assigned = original;

    //Const Test
    title("CONST TEST");

    const Form constForm("ConstForm", 50, 25);
    std::cout << constForm.getName() << std::endl;
    std::cout << constForm.getIsSigned() << std::endl;
    
    return 0;
}