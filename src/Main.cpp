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

#include "HikeList.h"
#include "MemberList.h"
#include "Reservations.h"
#include "MemberReader.h"
#include "HikeReader.h"
#include "ReservationReader.h"
#include "Interface.h"

#include <iostream>

using namespace std;

int main()
{
    MemberList newMemberList;
    HikeList newHikeList;
    Reservations newReservations;

    getHikeData(newHikeList);
    getMemberData(newMemberList);
    getReservationData(newReservations);

    displayMenu();

    processReservation(newHikeList, newMemberList, newReservations);
  
    return 0;
}