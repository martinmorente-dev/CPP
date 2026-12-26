/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmorente <mmorente@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 13:16:11 by mmorente          #+#    #+#             */
/*   Updated: 2026/12/26 14:04:16 by mmorente         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../main.hpp"
#include "./Form.hpp"

Form::Form(void) : _name(""), _signed(false), _grade_sign(1), _grade_ex(1) {}

Form::Form(std::string name, int grade_sign, int grade_ex): _name(name), _signed(false), _grade_sign(grade_sign), _grade_ex(grade_ex)
{
	if (grade_ex < 1 || grade_sign < 1)
		throw Form::GradeToHighException();
	if (grade_ex > 150 || grade_sign > 150)
		throw Form::GradeToLowException();
}

Form::~Form(void){}

Form &Form::operator=(const Form &other)
{
	if (this != &other)
		_signed = other._signed;
	return *this;
}

void Form::beSigned(Bureucrat const &b)
{
	if (b.getGrade() > _grade_sign)
		throw Form::GradeToLowException();
	_signed = true;
}

std::string Form::getName(void) const { return _name; }
bool Form::getSigned(void) const { return _signed; }
int Form::getGradeToSign(void) const { return _grade_sign; }
int Form::getGradeToExecute(void) const { return _grade_ex; }

std::ostream &operator<<(std::ostream &o, const Form &f)
{
	o << f.getName() << ", form requiring grade " << f.getGradeToSign()
	  << " to sign and " << f.getGradeToExecute() << " to execute. "
	  << "Signed: " << (f.getSigned() ? "yes": "no");

	return o;
}
