#include <string>
#include <iostream>
#include <vector>
#include <fstream>
#include <sstream>
#include <windows.h>
#include <algorithm>
#include <ranges>
using namespace std;
int NOD(int a, int b) {
	if (b == 0)
		return abs(a);
	return NOD(b, a % b);
}

int NOK(int a, int b) {
	if (a == 0 || b == 0)
		return 0;

	return abs(a / NOD(a, b) * b);
}

class User {
public:
	string FIO;
	long salary;
	User(string FIO, long salary) {
		this->FIO = FIO;
		this->salary = salary;
	}
};
int main()
{
	setlocale(LC_ALL, "ru");
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);

	//KW 3

	// Task 1
	int a, b;
	cout << "Введите два числа\n";
	cin >> a >> b;

	cout << "НОК = " << NOK(a, b) << '\n';
	//Task 2
	vector<User> users;
	ifstream file("../2_1.txt");
	if (file.is_open()) {
		string line;
		while (getline(file, line)) {
			istringstream iss(line);
			string FIO;
			string salary;
			std::string fam, name, patr;
			long sal;
			if (iss >> fam >> name >> patr >> sal)
				users.emplace_back(fam + " " + name + " " + patr, sal);
		}
		file.close();
		std::sort(users.begin(), users.end(),
			[](const User& a, const User& b) {
				return a.salary > b.salary;
			});

		std::ofstream fout("../2_2.txt");
		if (!fout.is_open()) {
			std::cerr << "Не удалось открыть файл!\n";
			return 1;
		}

		fout << users[0].FIO << " " << users[0].salary << '\n';
		fout.close();
	}
	else {
		cerr << "Не удалось открыть файл!\n";
		return 0;
	}
	//Task 3
	string inp;
	cout << "Введите строку\n";
	cin >> inp;
	transform(inp.begin(), inp.end(), inp.begin(),
		[](unsigned char c) { return std::toupper(c); });
	cout << inp;
	return 0;

}


