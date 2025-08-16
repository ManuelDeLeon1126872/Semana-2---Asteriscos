// Semana 2 - Asteriscos.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//debe imprimir un triangulo de 7 filas usando un solo for e imprimiendo un asterisco a la vez.

#include <iostream>
using namespace std;


int main()
{
	for (int i = 0; i < 8; i++)
	{
		for (int j = 0; j < i; j++)
		{
			cout << "*";
		}
		cout << "\n";
	}
}