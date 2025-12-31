// Function to check whether a given number is prime or not.

#include <stdbool.h>
#include <math.h>

bool is_prime(int number)
{
	int counter, square_root = sqrt(number);
	bool is_prime = true;
	if(number == 2 || number == 3 || number == 5)
	{
		is_prime = true;
	}
	else if(number < 2 || number % 2 == 0)
	{
		is_prime = false;
	}
	else
	{
		for(counter = 3; counter <= square_root; counter += 2)
		{
			if(number % counter == 0 )
			{
				is_prime = false;
				break;
			}
		}
	}
	return is_prime;
}