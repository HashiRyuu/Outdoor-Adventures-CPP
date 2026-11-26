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

#ifndef INTERFACE_H
#define INTERFACE_H

#include "HikeList.h"
#include "MemberList.h"
#include "Reservations.h"

#include <string>

void displayMenu();

void processReservation(const HikeList& aHikeList,
	MemberList& aMemberList, Reservations& aReservation);

void chooseByLocation(const HikeList& aHikeList,
	MemberList& aMemberList, Reservations& aReservation);
void chooseByDuration(const HikeList& aHikeList,
	MemberList& aMemberList, Reservations& aReservation);
void chooseByDifficulty(const HikeList& aHikeList,
	MemberList& aMemberList, Reservations& aReservation);
void chooseByPrice(const HikeList& aHikeList,
	MemberList& aMemberList, Reservations& aReservation);

int askIfMember(MemberList& aMemberList);
int addNewMember(MemberList& aMemberList);

void makeReservation(const HikeList& aHikeList,
	MemberList& aMemberList, Reservations& aReservation);

void viewReservation(const HikeList& aHikeList,
	MemberList& aMemberList, Reservations& aReservation);

void cancelReservation(const HikeList& aHikeList,
	MemberList& aMemberList, Reservations& aReservation);

void askToReserve(const HikeList& aHikeList,
	MemberList& aMemberList, Reservations& aReservation);

#endif