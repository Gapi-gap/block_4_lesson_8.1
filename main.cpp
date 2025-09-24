#include<iostream>
#include<string>
#include <stdexcept>



int function(std::string str, int forbidden_length);

int main()
{
	setlocale(LC_ALL, "ru");

	std::cout << "Введите запретную длину: ";
	int prohibited_length;
	std::cin >> prohibited_length;
	std::string word;

	
	while (true)
	{
		std::cout << "Введите слово: ";
		std::cin >> word;
		try
		{
			int size_word = function(word, prohibited_length);
			std::cout << "Длина слова \"" << word << "\" равна " << size_word << std::endl;
		}
		catch (const std::invalid_argument& error)
		{
			std::cout << "Вы ввели слово запретной длины! До свидания" << std::endl;
			break;
		}
	}
}

int function(std::string str, int forbidden_length)
{
	if (str.length() == forbidden_length)
		throw std::invalid_argument("Длина строки равна запрещенному значению");
	return str.length();
}