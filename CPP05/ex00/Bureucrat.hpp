/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureucrat.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmorente <mmorente@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 11:51:41 by mmorente          #+#    #+#             */
/*   Updated: 2026/12/26 14:10:50 by mmorente         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <exception>
#include <iostream>
#include <ostream>
#include <string>

class Bureucrat {
public:
  Bureucrat();
  Bureucrat(std::string name, int grade);
  Bureucrat &operator=(const Bureucrat &other);
  ~Bureucrat();

  // Exceptions
  class GradeToHighException : public std::exception {
  public:
    const char *what() const throw();
  };

  class GradeToLowException : public std::exception {
  public:
    const char *what() const throw();
  };

  std::string getName(void) const;
  int getGrade(void) const;

  void incrementGrade();
  void decrementGrade();

private:
  const std::string _name;
  int _grade;
};

std::ostream &operator<<(std::ostream &o, const Bureucrat &b);
