// Program to test a given number is prime or not by calling is_prime().

#include <stdio.h>
#include <stdbool.h>

void main()
{
	int failed = 0;
	if (is_prime(-50) == true)
	{
		printf("Failed at input: -50\n");
		failed = 1;
	}
	if (is_prime(91) == true)
	{
		printf("Failed at input: 91\n");
		failed = 1;
	}
	if (is_prime(97) == false)
	{
		printf("Failed at input: 97\n");
		failed = 1;
	}
	if (is_prime(1) == true)
	{
		printf("Failed at input: 1\n");
		failed = 1;
	}
	if (is_prime(1) == true)
	{
		printf("Failed at input: 1\n");
		failed = 1;
	}
	if (failed == 0)
	{
		printf("ALL TEST CASES PASSED\n");
	}
}