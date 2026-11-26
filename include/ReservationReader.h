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

#ifndef RESERVATIONREADER_H
#define RESERVATIONREADER_H

#include "Reservations.h"

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

const string RESERVATIONS_FILE = "reservations_database.txt";

void createReservations(ifstream& inputFile, 
	Reservations& reservations)
{
	int id = 0;
	string hikeName;

	while (!inputFile.eof())
	{
		inputFile >> id >> hikeName;
		reservations.addReservation(id, hikeName);
	}
}

void getReservationData(Reservations& reservations)
{
	ifstream inputFile;

	inputFile.open(RESERVATIONS_FILE);

	if (!inputFile)
	{
		cerr << RESERVATIONS_FILE << " does not exist." << endl;
		exit(1);
	}

	createReservations(inputFile, reservations);

	inputFile.close();
}

#endif
