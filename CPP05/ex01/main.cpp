/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmorente <mmorente@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/26 13:43:23 by mmorente          #+#    #+#             */
/*   Updated: 2026/12/26 14:04:48 by mmorente         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "main.hpp"
#include "./Bureucrat/Bureucrat.hpp"
#include "./Form/Form.hpp"

static void separador(std::string titulo)
{
	std::cout << "\n--- " << titulo << " ---" << std::endl;
}

int main(void)
{
	/* ===================== BUREUCRAT ===================== */

	separador("Construccion valida de Bureucrat");
	try {
		Bureucrat b("Alice", 50);
		std::cout << b << std::endl;
	} catch (std::exception &e) {
		std::cout << "Error inesperado: " << e.what() << std::endl;
	}

	separador("Bureucrat con grado demasiado alto (grado < 1)");
	try {
		Bureucrat b("Bob", 0);
		std::cout << b << std::endl;
	} catch (std::exception &e) {
		std::cout << "Excepcion capturada: " << e.what() << std::endl;
	}

	separador("Bureucrat con grado demasiado bajo (grado > 150)");
	try {
		Bureucrat b("Charlie", 200);
		std::cout << b << std::endl;
	} catch (std::exception &e) {
		std::cout << "Excepcion capturada: " << e.what() << std::endl;
	}

	separador("Bureucrat con grado limite valido (1 y 150)");
	try {
		Bureucrat top("Top", 1);
		Bureucrat bottom("Bottom", 150);
		std::cout << top << std::endl;
		std::cout << bottom << std::endl;
	} catch (std::exception &e) {
		std::cout << "Error inesperado: " << e.what() << std::endl;
	}

	separador("incrementGrade()");
	try {
		Bureucrat b("Dave", 5);
		std::cout << "Antes: " << b << std::endl;
		b.incrementGrade();
		std::cout << "Despues: " << b << std::endl;
	} catch (std::exception &e) {
		std::cout << "Error inesperado: " << e.what() << std::endl;
	}

	separador("incrementGrade() en el limite (ya esta en grado 1)");
	try {
		Bureucrat b("Eve", 1);
		b.incrementGrade();
		std::cout << b << std::endl;
	} catch (std::exception &e) {
		std::cout << "Excepcion capturada: " << e.what() << std::endl;
	}

	separador("decrementGrade()");
	try {
		Bureucrat b("Frank", 5);
		std::cout << "Antes: " << b << std::endl;
		b.decrementGrade();
		std::cout << "Despues: " << b << std::endl;
	} catch (std::exception &e) {
		std::cout << "Error inesperado: " << e.what() << std::endl;
	}

	separador("decrementGrade() en el limite (ya esta en grado 150)");
	try {
		Bureucrat b("Grace", 150);
		b.decrementGrade();
		std::cout << b << std::endl;
	} catch (std::exception &e) {
		std::cout << "Excepcion capturada: " << e.what() << std::endl;
	}

	/* ===================== FORM ===================== */

	separador("Construccion valida de Form");
	try {
		Form f("Tax Form", 50, 100);
		std::cout << f << std::endl;
	} catch (std::exception &e) {
		std::cout << "Error inesperado: " << e.what() << std::endl;
	}

	separador("Form con grado demasiado alto (grado < 1)");
	try {
		Form f("Bad Form", 0, 100);
		std::cout << f << std::endl;
	} catch (std::exception &e) {
		std::cout << "Excepcion capturada: " << e.what() << std::endl;
	}

	separador("Form con grado demasiado bajo (grado > 150)");
	try {
		Form f("Bad Form", 50, 200);
		std::cout << f << std::endl;
	} catch (std::exception &e) {
		std::cout << "Excepcion capturada: " << e.what() << std::endl;
	}

	/* ===================== SIGN FORM ===================== */

	separador("signForm() exitoso (grado suficiente)");
	{
		Bureucrat high("Alice", 1);
		Form f("Tax Form", 50, 100);
		std::cout << "Antes: " << f << std::endl;
		high.signForm(f);
		std::cout << "Despues: " << f << std::endl;
	}

	separador("signForm() fallido (grado insuficiente)");
	{
		Bureucrat low("Bob", 150);
		Form f("Tax Form", 50, 100);
		std::cout << "Antes: " << f << std::endl;
		low.signForm(f);
		std::cout << "Despues: " << f << std::endl;
	}

	separador("signForm() en el limite exacto (grado == gradeToSign)");
	{
		Bureucrat exact("Exact", 50);
		Form f("Tax Form", 50, 100);
		exact.signForm(f);
		std::cout << f << std::endl;
	}

	return 0;
}
