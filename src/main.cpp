#include <iostream>
#include <thread>
#include <vector>
#include <mutex>
#include <chrono>
#include "book.h"
#include "client.h"
#include "display.h"

int main()
{
	display display;
	int option;
	display.displayMenu();
	std::cin >> option;

	if( option == 1)
	{
	}
	else if( option == 2 )
	{
	}
	else if( option == 3 )
	{
	}
	else if( option == 4 )
	{
		return 0;
	}
}