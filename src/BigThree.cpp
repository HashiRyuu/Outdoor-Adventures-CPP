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
#include "Reservations.h"

#include <iostream>

using namespace std;

MemberList::MemberList(const MemberList& otherMemberList)
{
	memberList = new set<Member>(*otherMemberList.memberList);
}

MemberList& MemberList::operator=(const MemberList& otherMemberList)
{
    if (this == &otherMemberList)
    {
        cerr << "Attempted assignment to itself.";
    }
    else
    {
        memberList = new set<Member>(*otherMemberList.memberList);
    }
    return *this;
}

Reservations::Reservations(const Reservations& otherRes)
    : first(nullptr), last(nullptr), count(0) 
{
    if (otherRes.count != 0)
    {
        Node* current = otherRes.first;

        while (current != nullptr)
        {
            addReservation(current->getMemberID(),
                current->getHikeName());
             
            current = current->getNext(); 
        }
    }
}

Reservations& Reservations::operator=(const Reservations& otherRes)
{
    if (this == &otherRes)
    {
        cerr << "Attempted assignment to itself.";
    }
    else
    {
        if (otherRes.count == 0)
        {
            clearList();
        }
        else if (count == 0)
        {
            copyCallingObjIsEmpty(otherRes);
        }
        else if (count == otherRes.count)
        {
            copyObjectsSameLength(otherRes);
        }
        else if (count > otherRes.count)
        {
            copyCallingObjLonger(otherRes);
        }
        else
        {
            copyCallingObjShorter(otherRes);
        }
    }
    return *this;
}

void Reservations::copyCallingObjIsEmpty(const Reservations& otherRes)
{
    Node* current = otherRes.first;

    while (current != nullptr)
    {
        addReservation(current->getMemberID(),
            current->getHikeName());

        current = current->getNext();
    }
}

void Reservations::copyObjectsSameLength(const Reservations& otherRes)
{
    Node* paramCurrent = otherRes.first;
    Node* current = first;
    while (paramCurrent != nullptr)
    {
        current->setReservationNo(paramCurrent->getReservation());
        current->setMemberID(paramCurrent->getMemberID());
        current->setHikeName(paramCurrent->getHikeName());

        paramCurrent = paramCurrent->getNext();
        current = current->getNext();
    }
}

void Reservations::copyCallingObjLonger(const Reservations& otherRes)
{
    Node* paramCurrent = otherRes.first;
    Node* current = first;

    while (paramCurrent != nullptr)
    {
        current->setReservationNo(paramCurrent->getReservation());
        current->setMemberID(paramCurrent->getMemberID());
        current->setHikeName(paramCurrent->getHikeName());

        paramCurrent = paramCurrent->getNext();
        current = current->getNext();
    }

    last = current->getPrev();

    while (current != nullptr)
    {
        Node* temp = current->getNext();
        delete current;
        current = temp;
    }

    last->setNext(nullptr);
    count = otherRes.count;
}

void Reservations::copyCallingObjShorter(const Reservations& other)
{
    Node* current = first;
    Node* temp = other.first;

    while (current != nullptr)
    {
        current->setMemberID(temp->getMemberID());
        current->setHikeName(temp->getHikeName());
        current = current->getNext();
        temp = temp->getNext();
    }

    while (temp != nullptr)
    {
        addReservation(temp->getMemberID(), temp->getHikeName());
        temp = temp->getNext();
    }
}
