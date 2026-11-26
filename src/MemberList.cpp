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

#include "MemberList.h"

#include <iostream>
#include <algorithm>

using namespace std;

void MemberList::addMember(const string& firstName,
	const string& lastName)
{
	Member newMember(firstName, lastName);
	
	if (memberList->size() == 0)
		newMember.setID(STARTING_ID);
	else
		newMember.setID(getLastID() + 1);

	memberList->insert(newMember);
}

void MemberList::addMember(const string& firstName,
	const string& lastName, int points)
{
	Member newMember(firstName, lastName);

	if (memberList->size() == 0)
		newMember.setID(STARTING_ID);
	else
		newMember.setID(getLastID() + 1);

	newMember.addPoints(points);
	memberList->insert(newMember);
}

int MemberList::getLastID() const
{
	return memberList->rbegin()->getID();
}

int MemberList::getPoints(int memberID) const
{
	auto memberFinder = find_if(memberList->begin(),
		memberList->end(), [memberID](const Member& memberSearcher)
		{return memberSearcher.getID() == memberID;});

	return memberFinder->getPoints();
}

void MemberList::printMember(int memberID,
	const std::string& lastName) const
{	
	auto memberFinder = find_if(memberList->begin(), 
		memberList->end(), [memberID](const Member& memberEntry)
		{return memberID == memberEntry.getID();});
	
	if (memberFinder->getLastName() == lastName)
	{
		memberFinder->printMember();
		cout << "\tMembership # " 
			<< memberFinder->getID() << endl;
	}
}

void MemberList::clearList()
{
	memberList->clear();
}

MemberList::~MemberList()
{
	delete memberList;
	memberList = nullptr;
}