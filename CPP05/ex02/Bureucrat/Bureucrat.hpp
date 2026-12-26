/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureucrat.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmorente <mmorente@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 11:51:41 by mmorente          #+#    #+#             */
/*   Updated: 2026/12/26 18:50:21 by mmorente         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


# ifndef BUREUCRAT_HPP
#  define BUREUCRAT_HPP

#include "../main.hpp"

class AForm;

class Bureucrat
{
	public:
  		Bureucrat();
  		Bureucrat(std::string name, int grade);
  		Bureucrat &operator=(const Bureucrat &other);
  		~Bureucrat();

  		// Exceptions
  		class GradeToHighException : public std::exception
		{
  			public:
    			const char *what() const throw();
  		};

  		class GradeToLowException : public std::exception
  		{
  			public:
    			const char *what() const throw();
  		};

  		std::string getName(void) const;
  		int getGrade(void) const;

  		void incrementGrade();
  		void decrementGrade();
		  void signForm(AForm &form);

	private:
  		const std::string _name;
  		int _grade;
};

std::ostream &operator<<(std::ostream &o, const Bureucrat &b);

#endif
