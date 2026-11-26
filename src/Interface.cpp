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

#include "Interface.h"

#include <iostream>
#include <iomanip>

using namespace std;

void displayMenu()
{
	cout << string(51, '*') << endl
		<< "\t\tHIKING IN THE US" << endl << string(51, '*') << endl
		<< "\n\t1. Browse by location" << endl
		<< "\t2. Browse by duration" << endl
		<< "\t3. Browse by difficulty" << endl
		<< "\t4. Browse by price" << endl
		<< "\t5. Make a reservation" << endl
		<< "\t6. View reservation" << endl
		<< "\t7. Cancel reservation" << endl
		<< "\t8. Exit" << endl;
}

void processReservation(const HikeList& aHikeList,
	MemberList& aMemberList, Reservations& reservationList)
{
	bool exitProgram = false;

	while (!exitProgram)
	{
		cout << "\nPlease make a selection: ";
		int choice = 0;
		cin >> choice;
		
		cout << endl; 

		if (choice == 1)
			chooseByLocation(aHikeList, 
				aMemberList, reservationList);
		else if (choice == 2)
			chooseByDuration(aHikeList, 
				aMemberList, reservationList);
		else if (choice == 3)
			chooseByDifficulty(aHikeList, 
				aMemberList, reservationList);
		else if (choice == 4)
			chooseByPrice(aHikeList, 
				aMemberList, reservationList);
		else if (choice == 5)
			makeReservation(aHikeList, 
				aMemberList, reservationList);
		else if (choice == 6)
			viewReservation(aHikeList, 
				aMemberList, reservationList);
		else if (choice == 7)
			cancelReservation(aHikeList, 
				aMemberList, reservationList);
		else
		{
			cout << "Thank you for visiting!" << endl;
			exitProgram = true;
		}
		
		cout << endl;

		system("Pause");

		if (!exitProgram)
		{
			cout << endl;

			displayMenu();
		}
	}
}

void chooseByLocation(const HikeList& aHikeList,
	MemberList& aMemberList, Reservations& reservationList)
{
	aHikeList.printAllLocations();

	cout << "\nChoose a location: ";
	
	string locationChosen;
	cin >> locationChosen;
	
	cout << endl;

	aHikeList.printByLocation(locationChosen);

	askToReserve(aHikeList, aMemberList, reservationList);
}

void chooseByDuration(const HikeList& aHikeList,
	MemberList& aMemberList, Reservations& reservationList)
{
	cout << "\t(days)" << endl;
	
	aHikeList.printByDuration();

	cout << "\nHow many days are you considering? ";

	int days = 0;
	cin >> days;
	
	cout << endl; 

	aHikeList.printByDuration(days);

	askToReserve(aHikeList, aMemberList, reservationList);
}

void chooseByDifficulty(const HikeList& aHikeList,
	MemberList& aMemberList, Reservations& reservationList)
{
	cout << "Choose difficulty level: " << endl
		<< "\n\te. easy \n\tm. moderate \n\ts. strenuous" << endl
		<< endl << "Your choice: ";
	
	char difficultyChosen = 'n';
	cin >> difficultyChosen;

	cout << "\n\t(difficulty level)" << endl;

	aHikeList.printByDifficulty(difficultyChosen);
	cout << endl;

	askToReserve(aHikeList, aMemberList, reservationList);
}

void chooseByPrice(const HikeList& aHikeList,
	MemberList& aMemberList, Reservations& reservationList)
{
	aHikeList.printByPrice();
	cout << endl;

	askToReserve(aHikeList, aMemberList, reservationList);
}

int askIfMember(MemberList& aMemberList)
{
	cout << "Are you a member? (y/n) ";

	char answer = 'n';
	cin >> answer;
	
	cout << endl;

	int idNum = 0;

	if (answer == 'y')
	{
		cout << "What is your member ID number? ";

		cin >> idNum;

		cout << "\nWhat is your last name? ";

		string lastName;
		cin >> lastName;

		cout << endl;

		aMemberList.printMember(idNum, lastName);
	}
	else
		idNum = addNewMember(aMemberList);

	return idNum;
}

int addNewMember(MemberList& aMemberList)
{
	cout << "\tLet's add you to the member list!" << endl
		<< "\t\tWhat is your first name? ";

	string firstName;
	cin >> firstName;

	cout << "\t\tWhat is your last name? ";

	string lastName;
	cin >> lastName;

	aMemberList.addMember(firstName, lastName);
	int newID = aMemberList.getLastID();

	cout << "\n\tWelcome to the club!"
		<< "\n\t\tYour member ID number is: " << newID << endl;

	return newID;
}

void makeReservation(const HikeList& aHikeList,
	MemberList& aMemberList, Reservations& reservationList)
{
	int id = askIfMember(aMemberList);

	cout << "\nWhich hike would you like to reserve (hike name)? ";

	string hikeToReserve;
	cin >> hikeToReserve;
	
	cout << endl; 

	int reserveNum = 
		reservationList.addReservation(id, hikeToReserve);

	reservationList.printReservation(reserveNum,
		aHikeList, aMemberList);

	cout << "\n\tBefore proceeding, please make a note of your" <<
		" reservation number." << endl << "\t  Reservation #: " <<
		reserveNum
		<< "\n\n( *** Will continue to scheduling and payment. *** )"
		<< endl;
}

void viewReservation(const HikeList& aHikeList,
	MemberList& aMemberList, Reservations& reservationList)
{
	cout << "Enter reservation #: ";

	int reserveNum = 0;
	cin >> reserveNum;

	cout << endl;

	reservationList.printReservation(reserveNum, 
		aHikeList, aMemberList);
}

void cancelReservation(const HikeList& aHikeList,
	MemberList& aMemberList, Reservations& reservationList)
{
	cout << "Enter Reservation #: ";

	int reserveNum = 0;
	cin >> reserveNum;

	cout << endl;

	reservationList.printReservation(reserveNum,
		aHikeList, aMemberList);

	cout << "\nAre you sure you want to cancel "
		<< "this reservation? (y/n) ";

	char userAnswer = 'n';
	cin >> userAnswer;

	if (userAnswer == 'y')
	{
		reservationList.cancelReservation(reserveNum);

		cout << "\nReservation #" << reserveNum
			<< " has been canceled." << endl;		
	}
}

void askToReserve(const HikeList& aHikeList,
	MemberList& aMemberList, Reservations& aReservationList)
{
	cout << "Would you like to make a reservation? (y/n) ";

	char userAnswer = 'n';
	cin >> userAnswer;

	if (userAnswer == 'y')
	{
		cout << endl;
		makeReservation(aHikeList, aMemberList, aReservationList);
	}
}

