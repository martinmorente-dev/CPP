/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmorente <mmorente@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 12:42:47 by mmorente          #+#    #+#             */
/*   Updated: 2026/12/26 14:00:57 by mmorente         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


# ifndef FORM_HPP
#  define FORM_HPP

#include "../main.hpp"
#include "../Bureucrat/Bureucrat.hpp"

class Form
{
	public:
		Form(void);
		Form(std::string name, int grade_sign, int grade_ex);
		Form &operator=(const Form &other);
		~Form(void);
		
		// Exceptions
  		class GradeToHighException : public Bureucrat::GradeToHighException {};

  		class GradeToLowException : public Bureucrat::GradeToLowException {};

		void beSigned(Bureucrat const &b);
		std::string getName(void) const;
		bool getSigned(void) const;
		int getGradeToSign(void) const;
		int	getGradeToExecute(void) const;

	private:
		const std::string _name;
		bool _signed;
		const int _grade_sign;
		const int _grade_ex;
};

std::ostream &operator<<(std::ostream &o, const Form &f);


#endif
