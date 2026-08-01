#include <iostream>

int main()
{
	std::cout << "Enter an number: "; 
	
	int num{}; //Define a variable as an integer
	
	std::cin >> num; // Take the number from users keyboard
	
	std::cout << "Double " << num << " is: " << num * 2 << '\n';
	
	std::cout << "Triple " << num << " is: " << num * 3;
	
	
	return 0;
}