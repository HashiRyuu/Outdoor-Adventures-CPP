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

#ifndef HIKE_H
#define HIKE_H

#include <iostream>
#include <string>

class Hike
{
	friend std::ostream& operator<<(std::ostream& out, 
		const Hike& aHike);

public:
	Hike(const std::string& newLocation, const std::string& newName,
		int newDuration, char newDifficulty)
		: location(newLocation), hikeName(newName),
		duration(newDuration), difficulty(newDifficulty) {}

	std::string getLocation() const;
	int getDuration() const;
	char getDifficulty() const;
	std::string getHikeName() const;

	bool operator<(const Hike& otherHike) const;

private:
	std::string location;
	std::string hikeName;
	int duration;
	char difficulty;
};

#endif