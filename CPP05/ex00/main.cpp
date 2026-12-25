#include "Bureucrat.hpp"

int main()
{
  std::cout << "=== Test 1: Constructor valido ===" << std::endl;
  try
  {
    Bureucrat b("Pepe", 50);
    std::cout << b << std::endl;
  }
  catch (std::exception &e)
  {
    std::cout << "Error inesperado: " << e.what() << std::endl;
  }

  std::cout
      << "\n=== Test 2: Constructor con grado demasiado alto (invalido) ==="
      << std::endl;
  try
  {
    Bureucrat b("Juan", 0);
    std::cout << b << std::endl;
  }
  catch (std::exception &e)
  {
    std::cout << "Caught: " << e.what() << std::endl;
  }

  std::cout
      << "\n=== Test 3: Constructor con grado demasiado bajo (invalido) ==="
      << std::endl;
  try
  {
    Bureucrat b("Maria", 151);
    std::cout << b << std::endl;
  }
  catch (std::exception &e)
  {
    std::cout << "Caught: " << e.what() << std::endl;
  }

  std::cout
      << "\n=== Test 4: incrementGrade() en el limite superior (grado 1) ==="
      << std::endl;
  try
  {
    Bureucrat b("Carlos", 1);
    std::cout << "Antes: " << b << std::endl;
    b.incrementGrade(); // deberia lanzar GradeTooHighException
    std::cout << "Despues: " << b << std::endl;
  }
  catch (std::exception &e)
  {
    std::cout << "Caught: " << e.what() << std::endl;
  }

  std::cout
      << "\n=== Test 5: decrementGrade() en el limite inferior (grado 150) ==="
      << std::endl;
  try
  {
    Bureucrat b("Ana", 150);
    std::cout << "Antes: " << b << std::endl;
    b.decrementGrade(); // deberia lanzar GradeTooLowException
    std::cout << "Despues: " << b << std::endl;
  }
  catch (std::exception &e)
  {
    std::cout << "Caught: " << e.what() << std::endl;
  }

  std::cout
      << "\n=== Test 6: incrementGrade() / decrementGrade() dentro de rango ==="
      << std::endl;
  try
  {
    Bureucrat b("Luis", 50);
    std::cout << "Antes: " << b << std::endl;
    b.incrementGrade(); // 50 -> 49
    std::cout << "Tras incrementGrade: " << b << std::endl;
    b.decrementGrade(); // 49 -> 50
    std::cout << "Tras decrementGrade: " << b << std::endl;
  }
  catch (std::exception &e)
  {
    std::cout << "Caught: " << e.what() << std::endl;
  }

  std::cout << "\n=== Test 7: operator= (copia el grado, NO el nombre) ==="
            << std::endl;
  try
  {
    Bureucrat a("Pedro", 10);
    Bureucrat b("Sofia", 100);
    std::cout << "Antes -> a: " << a << " | b: " << b << std::endl;
    b = a;
    std::cout << "Despues -> a: " << a << " | b: " << b << std::endl;
    // b debe seguir llamandose "Sofia" pero con grado 10
  }
  catch (std::exception &e)
  {
    std::cout << "Error inesperado: " << e.what() << std::endl;
  }

  std::cout << "\n=== Test 8: Constructor por defecto ===" << std::endl;
  try {
    Bureucrat b;
    std::cout << b << std::endl;
  } catch (std::exception &e) {
    std::cout << "Error inesperado: " << e.what() << std::endl;
  }

  return 0;
}
