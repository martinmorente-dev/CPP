/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureucrat.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmorente <mmorente@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 12:15:05 by mmorente          #+#    #+#             */
/*   Updated: 2026/12/25 12:43:30 by mmorente         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureucrat.hpp"
#include <exception>
#include <ostream>

Bureucrat::Bureucrat() : _name(""), _grade(1) {}

Bureucrat::Bureucrat(std::string name, int grade) : _name(name), _grade(grade) {
  if (grade < 1)
    throw Bureucrat::GradeToHighException();
  if (grade > 150)
    throw Bureucrat::GradeToLowException();
}

Bureucrat &Bureucrat::operator=(const Bureucrat &other) {
  if (this != &other)
    _grade = other._grade;
  return *this;
}

Bureucrat::~Bureucrat() {}

std::string Bureucrat::getName() const { return _name; }

int Bureucrat::getGrade() const { return _grade; }

void Bureucrat::incrementGrade() {
  if (_grade <= 1)
    throw Bureucrat::GradeToHighException();
  _grade--;
}

void Bureucrat::decrementGrade() {
  if (_grade >= 150)
    throw Bureucrat::GradeToLowException();
  _grade++;
}

const char *Bureucrat::GradeToHighException::what() const throw() {
  return "Grade too high";
}

const char *Bureucrat::GradeToLowException::what() const throw() {
  return "Grade too low";
}

std::ostream &operator<<(std::ostream &o, const Bureucrat &b) {
  o << b.getName() << ", bureaucrat grade " << b.getGrade() << ".";
  return o;
}
