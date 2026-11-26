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

#include <iostream>
#include <algorithm>
#include <iomanip>

using namespace std;

void HikeList::addHike(const Hike& newHike, double hikePrice) 
{
	hikeList.insert({ newHike, hikePrice });
}

void HikeList::addHike(const string& location, 
	const string& hikeName, int duration, 
	char difficulty, double price)
{
	hikeList.insert({ Hike(location, hikeName,
			duration, difficulty), price });
}

double HikeList::getPrice(const string& hikeName) const
{ 
	auto hikeFinder = find_if(hikeList.begin(), hikeList.end(),
		[&hikeName](const pair<Hike, double>& entry)
		{return entry.first.getHikeName() == hikeName; });

	return hikeFinder->second;
}

void HikeList::printAllLocations() const
{
	auto hikeListIter = hikeList.begin();
	auto hikeListEnd = hikeList.end();

	while (hikeListIter != hikeListEnd)
	{
		cout << "\t" << hikeListIter->first.getLocation() << endl;
		hikeListIter = hikeList.upper_bound(hikeListIter->first);
	}
}

void HikeList::printByLocation(const string& location) const
{
	auto hikeListIter = find_if(hikeList.begin(), hikeList.end(),
		[&location](const pair<Hike, double>& entry)
		{ return entry.first.getLocation() == location; });

	while (hikeListIter->first.getLocation() == location)
	{
		cout << hikeListIter->first 
			<< "          Price (per person): $ " 
			<< fixed << setprecision(2)
			<< hikeListIter->second << endl << endl;

		++hikeListIter;
	}
}

void HikeList::printByDuration() const
{
	multimap<int, string> tempList;

	for (const pair<Hike, double>& aHike : hikeList)
	{
		tempList.insert({ aHike.first.getDuration(), 
			aHike.first.getHikeName() + 
			", " + aHike.first.getLocation() });
	}

	for (const pair<int, string>& aHike : tempList)
	{
		cout << "\t(" << aHike.first << ") " << aHike.second
			<< endl;
	}
}

void HikeList::printByDuration(int days) const
{
	for (auto& entry : hikeList)
	{
		if (entry.first.getDuration() == days)
		{
			cout << entry.first << endl;
		}
	}
}

void HikeList::printByDifficulty(char difficulty) const
{
	for (const pair<Hike, double>& aHike : hikeList)
	{
		if (aHike.first.getDifficulty() == difficulty)
		{
			cout << "\t(" << difficulty << ") "
				<< aHike.first.getHikeName() << ", "
				<< aHike.first.getLocation() << endl;
		}
	}
}

void HikeList::printByPrice() const
{
	multimap<double, pair<string, string>> tempList;

	for (auto& aHike : hikeList)
	{
		tempList.emplace(aHike.second, 
			(make_pair(aHike.first.getLocation(),
				aHike.first.getHikeName())));
	}

	for (auto& sortedHike : tempList)
	{
		cout << "\t$" << setw(8) << fixed << setprecision(2) 
			<< sortedHike.first << " - " << sortedHike.second.first
			<< " (" << sortedHike.second.second << ")" << endl;
	}
}

void HikeList::printByHikeName(const string& aHikeName) const
{
	auto hikeFinder = find_if(hikeList.begin(), hikeList.end(),
		[&aHikeName](const pair<Hike, double>& entry)
		{
			return entry.first.getHikeName() == aHikeName;
		});

	cout << hikeFinder->first <<  setprecision(2) << fixed
		<< "          $" << hikeFinder->second << endl;
}

void HikeList::clearList()
{
	hikeList.clear();
}