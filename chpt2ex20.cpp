/*File name: chpt2ex20.cpp
* Programmer: Luis Huerta
* Date: September 18, 2025
* Requirements: Compose a program that will determine approximately how many gallons
* how many galllons of paint will be required to paint
* two coats on a wooden fence that is 6 ft high and 100 ft long. 
*/


#include <iostream>
#include <cmath>
using namespace std;

int main()
{
	const double area_covered_perGallon = 340.0;
	const double Height = 6.0;
	const double Length = 100.0;
	const int coatsRequired = 2;

	double area = Height * Length;
	double totalCoverage = area * coatsRequired;

	double gallons = ceil(totalCoverage / area_covered_perGallon);

	cout << "Fence area: " << Height << " ft in height by " << Length << " ft in length " "\n";
	cout << "Total area including two coats: " << totalCoverage << " sq ft" << "\n";
	cout << "Gallons of paint that are required: " << gallons << "\n";


	return 0;

}