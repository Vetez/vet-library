#include "display.h"

void display::displayMenu()
{
	std::cout << PURPLE "╔════════════════════════════════════╗" RESET << std::endl;
	std::cout <<        "              BIBLIOTECA              " << std::endl;
	std::cout << PURPLE "╚════════════════════════════════════╝" RESET << std::endl;
    std::cout << BLUE " [1]" RESET << " Cadastrar livro." << std::endl;
    std::cout << BLUE " [2]" RESET << " Registrar empréstimo." << std::endl;
    std::cout << BLUE " [3]" RESET << " Buscar livro." << std::endl;
	std::cout << BLUE " [4]" RESET << " Sair." << std::endl;
	std::cout << PURPLE "╚════════════════════════════════════╝" RESET << std::endl;
}

