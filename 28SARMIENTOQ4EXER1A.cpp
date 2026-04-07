// Eljai Loies I. Sarmiento, 28
// 8 - Sampaguita

#include <iostream>
#include <conio.h>
#include <string> 
#include <cctype>

using namespace std;

int main()
{
	string name;
	int u, l;
	char uppercased_name, lowercased_name;
	
	cout << "Good Day user!\n\n";
	cout << "This program will ask for your first name, then the program will output it into upper and lower case.\n\n";
	
	cout << "Please enter your FIRST name: \t\t";
	cin >> name;
	
	char uppercase[name.size()+1] = {};
	
	for (u = 0; u < name.size(); u++)
	{
		uppercased_name = name[u];
		uppercase[u] = toupper(uppercased_name);
	}
	
	cout << "Uppercased name: \t\t\t" << uppercase << "\n";
	
	char lowercase[name.size()+1] = {};
	
	for (l = 0; l < name.size(); l++ )
	{
		lowercased_name = tolower(name[l]);
		lowercase[l] = lowercased_name;
	}
	
	cout << "Lowercased name: \t\t\t" << lowercase << "\n\n";
	
	cout << "Thank you for using my program, " << name;
	getch();
	return 0;
	
}

