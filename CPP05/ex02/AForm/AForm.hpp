/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmorente <mmorente@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 12:42:47 by mmorente          #+#    #+#             */
/*   Updated: 2026/12/26 19:24:58 by mmorente         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AFORM_HPP
#define AFORM_HPP

#include "../Bureucrat/Bureucrat.hpp"
#include "../main.hpp"

class Aform
{
  public:
    Aform(void);
    Aform(std::string name, int grade_sign, int grade_ex);
    Aform &operator=(const Aform &other);
    virtual ~Aform(void) = 0;

    // Exceptions
    class GradeToHighException : public Bureucrat::GradeToHighException {};

    class GradeToLowException : public Bureucrat::GradeToLowException {};

    class AFormNotSignedException : public std::exception
    {
      public:
        const char *what() const throw();
    };

    // Member functions
    void          beSigned(Bureucrat const &b);
    std::string   getName(void) const;
    bool          getSigned(void) const;
    int           getGradeToSign(void) const;
    int           getGradeToExecute(void) const;
    void          execute(Bureucrat const &executor);

    // Virtual function
    virtual void  actionForm(Bureucrat const &executor) = 0;

  private:
    const std::string _name;
    bool              _signed;
    const int         _grade_sign;
    const int         _grade_ex;
  };

std::ostream &operator<<(std::ostream &o, const Aform &f);

#endif
