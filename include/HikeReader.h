/*
	SOS - Stack Overflow Squad

	Nianaa, Abdelrhaman (Team Leader)
	Ceballos, Clark
	Nguyen, Bao
	Bejerano, Abraham

	Fall 2024
	CS A250 - C++ 2

	Outdoor Adventures
*/

#ifndef HIKEREADER_H
#define HIKEREADER_H

#include "HikeList.h"

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

const string HIKES_FILE = "hikes_database.txt";

void createHikeList(ifstream& inputFile, HikeList& hikeList)
{
	string location, hikeName;
	int duration = 0;
	char difficulty = 'e';
	double price = 0.0;

	while (!inputFile.eof())
	{
		inputFile >> location >> hikeName >> duration 
			>> difficulty >> price;
		hikeList.addHike(location, hikeName, duration, 
			difficulty, price);
	}
}

void getHikeData(HikeList& hikeList)
{
	ifstream inputFile;

	inputFile.open(HIKES_FILE);

	if (!inputFile)
	{
		cerr << HIKES_FILE << " does not exist." << endl;
		exit(1); // terminates program
	}

	createHikeList(inputFile, hikeList);

	inputFile.close();
}

#endif


