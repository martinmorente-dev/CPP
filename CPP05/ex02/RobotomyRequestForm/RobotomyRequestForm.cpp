/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.cpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmorente <mmorente@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 13:42:50 by mmorente          #+#    #+#             */
/*   Updated: 2026/12/27 14:00:35 by mmorente         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm(void) : Aform("RobotomyRequestForm", 72, 45), _target("") {}

RobotomyRequestForm::RobotomyRequestForm(std::string target) : Aform("RobotomyRequestForm", 72, 45), _target(target) {}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other) : Aform(other.getName(), other.getGradeToExecute(), other.getGradeToSign()), _target(other._target){}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &other)
{
  (void)other;
  return *this;
}

RobotomyRequestForm::~RobotomyRequestForm(void){}

void  RobotomyRequestForm::actionForm(Bureucrat const &executor)
{
  (void)executor;
  std::cout << "DRILLING NOICE" << std::endl;
  if (std::rand() % 2 == 0)
    std::cout << _target << " has been robotomized" << std::endl;
  else
    std::cout << _target << " hasn't been robotomized" << std::endl;
}
