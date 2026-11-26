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

#include "Hike.h"

using namespace std;

ostream& operator<<(ostream& out, const Hike& aHike)
{
	out << "\t" << aHike.hikeName << " (" << aHike.location << ")"
		<< endl << "          Difficulty: "
		<< (aHike.difficulty == 'e' ? "easy" :
			aHike.difficulty == 'm' ? "moderate" : "strenuous")
		<< endl << "          Duration: " << aHike.duration
		<< " day(s)" << endl;

	return out;
}

string Hike::getLocation() const
{
	return location;
}

int Hike::getDuration() const
{
	return duration;
}

char Hike::getDifficulty() const
{
	return difficulty;
}

string Hike::getHikeName() const
{
	return hikeName;
}

bool Hike::operator<(const Hike& otherHike) const
{
	return location < otherHike.location;
}