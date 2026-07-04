#include <iostream>

using namespace std;

//Write a function template named max_two that finds the largest value among two inputs.
//Write a function template named max_three that finds the largest value among three inputs.
//Write a function template named swap that exchanges the values of two parameters.

template <typename T>
T max_two(T a, T b) 
{
	if (a > b)
	{
		return a;
	}
	else 
	{ 
		return b;
	}
}
template <typename T>
T max_three(T a, T b, T c) 
{
	if (a > b && a > c)
	{
		return a;
	}
	else if (b > a && b > c)
	{
		return b;
	}
	else 
	{
		return c;
	}
}

template <typename T>
void swap_vals(T& a, T& b)
{
	T temp = a;
	a = b;
	b = temp;

}


int main() 
{
	int x = 5, y = 10, z = 8;
	double m = 3.14, n = 2.5, r = 5.75;

	cout << max_two<int>(x, y) << endl; // Output: 10
	cout << max_two<double>(m, n) << endl; // Output: 3.14	

	cout << max_three(x, y, z) << endl;  // Output: 10
	cout << max_three(m, n, r) << endl;  // Output: 5.75

	swap_vals(x, y);
	cout << "After swapping: x = " << x << ", y = " << y << endl;



}