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

#include "Reservations.h"

#include <iostream>
#include <iomanip> 

using namespace std;

int Reservations::addReservation(int memberID,
	const string& hikeName)
{
	if (count == 0)
	{
		first = new Node(memberID, hikeName, nullptr, nullptr);
		last = first;
		last->setReservationNo(RESERVATION_NUM);
	}
	else
	{
		Node* newNode = new Node(memberID, hikeName, last, nullptr);
		last->setNext(newNode); 
		last = newNode;       
		last->setReservationNo(last->getPrev()->getReservation() + 1);
	}

	++count;

	return last->getReservation();
}

void Reservations::cancelReservation(int reservation)
{
	if (count == 1)
	{
		delete first;
		first = nullptr;
		last = nullptr;
	}
	else if (first->getReservation() == reservation)
	{
		first = first->getNext();
		delete first->getPrev();
		first->setPrev(nullptr);
	}
	else if (last->getReservation() == reservation)
	{
		last = last->getPrev();
		delete last->getNext();
		last->setNext(nullptr);
	}
	else
	{
		Node* cancelThis = findReservation(reservation);
		cancelThis->getPrev()->setNext(cancelThis->getNext());
		cancelThis->getNext()->setPrev(cancelThis->getPrev());
		delete cancelThis;
		cancelThis = nullptr;
	}

	--count;
}

void Reservations::printReservation(int reservation, 
	const HikeList& hikeList, const MemberList& memberList) const
{
	Node* reserve = findReservation(reservation);

	hikeList.printByHikeName(reserve->getHikeName());

	int membersPoints = 
		memberList.getPoints(reserve->getMemberID());
	double originalPrice = 
		hikeList.getPrice(reserve->getHikeName());
	double discount = 
		originalPrice - (membersPoints / 100.0);

	cout << "\n\tDiscounted price using points: $" 
		<< setprecision(2) << discount << endl;
}

void Reservations::clearList()
{
	Node* deleter = first;

	while (deleter != nullptr)
	{
		first = first->getNext();
		delete deleter;
		deleter = first;
	}

	last = nullptr;
	count = 0;
}

Reservations::~Reservations()
{
	if (first != nullptr)
		clearList();
}

Node* Reservations::findReservation(int reservation) const
{
	Node* temp = first;

	while (temp->getReservation() != reservation)
	{
		temp = temp->getNext();
	}

	return temp;
}
