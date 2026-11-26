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

#ifndef MEMBERREADER_H
#define MEMBERREADER_H

#include "MemberList.h"
#include "Member.h"

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

const string MEMBERS_FILE = "members_database.txt";

void createMemberList(ifstream& inputFile, MemberList& memberList)
{
	string firstName;
	string lastName;
	int points = 0;

	while (!inputFile.eof())
	{
		inputFile >> firstName >> lastName >> points;
		memberList.addMember(firstName, lastName, points);
	}
}

void getMemberData(MemberList& memberList)
{
	ifstream inputFile;

	inputFile.open(MEMBERS_FILE);

	if (!inputFile)
	{
		cerr << MEMBERS_FILE << " does not exist." << endl;
		exit(1); 
	}

	createMemberList(inputFile, memberList);

	inputFile.close();
}

#endif
