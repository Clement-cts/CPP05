#ifndef ROBOTOMYREQUESTFORM_HPP
# define ROBOTOMYREQUESTFORM_HPP

# include "AForm.hpp"
# include <ctime>
# include <cstdlib>

class RobotomyRequestForm : public AForm {
    public:
        RobotomyRequestForm(const std::string &target);
        ~RobotomyRequestForm();

    private:
        std::string _target;

    protected:
        void executeAction() const;
};

#endif