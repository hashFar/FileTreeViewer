#include <iostream>
#include <filesystem>
#include <string>
#include <vector>
#include "walk.h"

using namespace std;

int main()
{

	string filePath;
	cout << "Enter file path: ";
	getline(cin, filePath);

	filesystem::path location(filePath);

	if (!filesystem::exists(location))
	{
		cout << "Invalid path" << endl;
	}
	else
	{
		if (filesystem::is_regular_file(location))
		{
			cout << location.filename().string() << endl;
		}
		else if (filesystem::is_directory(location))
		{
			cout << endl << location.filename().string() << endl;
			walk(location, "");
		}
	}

	return 0;
}
