/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 05:15:03 by yzhang2           #+#    #+#             */
/*   Updated: 2026/05/01 16:39:09 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fstream>
#include <iostream>
#include <string>

static std::string replaceAllInLine(const std::string &textLine,
									const std::string &from,
									const std::string &to)
{
	std::string result;
	std::string::size_type searchPos = 0;
	std::string::size_type foundPos = 0;

	while (true)
	{
		foundPos = textLine.find(from, searchPos);
		if (foundPos == std::string::npos)
		{

			result += textLine.substr(searchPos);
			break;
		}

		result += textLine.substr(searchPos, foundPos - searchPos);

		result += to;

		searchPos = foundPos + from.size();
	}
	return result;
}

static int printError(const std::string &msg)
{
	std::cout << "Error: " << msg << std::endl;
	return 1;
}

int main(int argc, char **argv)
{
	if (argc != 4)
		return printError("usage: ./Sed <filename> <s1> <s2>");

	std::string inputFileName = argv[1];
	std::string s1 = argv[2];
	std::string s2 = argv[3];

	if (s1 == "")
		return printError("s1 must not be empty");

	std::ifstream inputFile(inputFileName.c_str());
	if (!inputFile.is_open())
		return printError("cannot open input file");

	std::string outputFileName = inputFileName + ".replace";

	std::ofstream outputFile(outputFileName.c_str());
	if (!outputFile.is_open())
		return printError("cannot create output file");

	std::string line;
	bool isFirstLine = true;

	while (std::getline(inputFile, line))
	{
		if (!isFirstLine)
			outputFile << std::endl;

		outputFile << replaceAllInLine(line, s1, s2);

		isFirstLine = false;
	}

	return 0;
}