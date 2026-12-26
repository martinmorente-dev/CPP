/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmorente <mmorente@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 13:16:11 by mmorente          #+#    #+#             */
/*   Updated: 2026/12/26 19:53:45 by mmorente         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.hpp"
#include "./AForm.hpp"

Aform::Aform(void) : _name(""), _signed(false), _grade_sign(1), _grade_ex(1) {}

Aform::Aform(std::string name, int grade_sign, int grade_ex): _name(name), _signed(false), _grade_sign(grade_sign), _grade_ex(grade_ex)
{
	if (grade_ex < 1 || grade_sign < 1)
		throw Aform::GradeToHighException();
	if (grade_ex > 150 || grade_sign > 150)
		throw Aform::GradeToLowException();
}

Aform::~Aform(void){}

Aform &Aform::operator=(const Aform &other)
{
	if (this != &other)
		_signed = other._signed;
	return *this;
}


// Member functions
void Aform::beSigned(Bureucrat const &b)
{
	if (b.getGrade() > _grade_sign)
		throw Aform::GradeToLowException();
	_signed = true;
}

std::string Aform::getName(void) const { return _name; }

bool Aform::getSigned(void) const { return _signed; }

int Aform::getGradeToSign(void) const { return _grade_sign; }

int Aform::getGradeToExecute(void) const { return _grade_ex; }

const char *Aform::AFormNotSignedException::what() const throw()
{
  return "Form is not signed";
}

void  Aform::execute(Bureucrat const &executor)
{
  if (!_signed)
    throw AFormNotSignedException();
  if (executor.getGrade() > _grade_ex)
    throw Aform::GradeToHighException();
  this->actionForm(executor);
}

std::ostream &operator<<(std::ostream &o, const Aform &f)
{
	o << f.getName() << ", form requiring grade " << f.getGradeToSign()
	  << " to sign and " << f.getGradeToExecute() << " to execute. "
	  << "Signed: " << (f.getSigned() ? "yes": "no");

	return o;
}
