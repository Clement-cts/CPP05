#ifndef PRESIDENTIALPARDONFORM_HPP
# define PRESIDENTIALPARDONFORM_HPP

# include "AForm.hpp"

class PresidentialPardonForm : public AForm {
    public:
        PresidentialPardonForm(const std::string &target);
        ~PresidentialPardonForm();

    private:
        std::string _target;

    protected:
        void executeAction() const;
};

#endif