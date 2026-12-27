/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmorente <mmorente@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 12:54:29 by mmorente          #+#    #+#             */
/*   Updated: 2026/12/27 13:34:53 by mmorente         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "./ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm(void) : Aform("ShrubberyCreationForm", 145, 137), _target(""){}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target) : Aform("ShrubberyCreationForm", 145, 137), _target(target) {}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
  (void)other;
  return *this;
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other) : Aform(other.getName(), other.getGradeToSign(), other.getGradeToExecute()), _target(other._target){}

ShrubberyCreationForm::~ShrubberyCreationForm(void){}

void  ShrubberyCreationForm::actionForm(Bureucrat const &executor)
{
  (void)executor;
  std::string filename = _target + "_shrubbery";
  std::ofstream file(filename.c_str());

  if (!file.is_open())
  {
    std::cout << "Error: Could not open the file";
    return ;
  }

  file << "   /\\" << std::endl;
	file << "  /  \\" << std::endl;
	file << " /----\\" << std::endl;
	file << "   ||" << std::endl;

	file.close();

}


