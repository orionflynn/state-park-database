# include "Database.h"

using std::string, std::vector;

// TODO: implement constructor using member initializer list
Database::Database() : stateParkList({}), camperList({}) {}

Database::~Database() {
	for (unsigned int i = 0; i < stateParkList.size(); ++i) {
		delete stateParkList.at(i);
	}
	
	for (unsigned int i = 0; i < camperList.size(); ++i) {
		delete camperList.at(i);
	}
}

void Database::addStatePark(string parkName, double entranceFee, double trailMiles) {
	INFO(parkName)
	INFO(entranceFee)
	INFO(trailMiles)

	// TODO: implement function
	StatePark* new_park;
	new_park = new StatePark(parkName, entranceFee, trailMiles);
	stateParkList.push_back(new_park);

	return;
}

void Database::addPassport(string camperName, bool isJuniorPassport) {
	INFO(camperName)
	INFO(isJuniorPassport)

	// TODO: implement function
	Passport* new_pass;
	new_pass = new Passport(camperName, isJuniorPassport);
	camperList.push_back(new_pass);

	return;
}

void Database::addParkToPassport(string camperName, string parkName) {
	INFO(camperName)
	INFO(parkName)

	// TODO: implement function
	bool camper_found;
	bool park_found;
	long unsigned int camper_index;
	long unsigned int park_index;

	for (long unsigned int i = 0; i < camperList.size(); ++i) {
		if (camperName == camperList[i]->getCamperName()) {
			camper_found = true;
			camper_index = i;
			break;
		}
		else {
			camper_found = false;
		}
	}
	for (long unsigned int i = 0; i < stateParkList.size(); ++i) {
		if (parkName == stateParkList[i]->getParkName()) {
			park_found = true;
			park_index = i;
			break;
		}
		else {
			park_found = false;
		}
	}
	if (camper_found && park_found) {
		camperList[camper_index]->addParkVisited(stateParkList[park_index]);
	}

	return;
}

vector<string> Database::getParksInRevenueRange(double lowerBound, double upperBound) {
	INFO(lowerBound)
	INFO(upperBound)

	// TODO: (optional) implement function
	
	return {};
}

vector<string> Database::getHikersAtLeastLevel(int level) {
	INFO(level)

	// TODO: (optional) implement function

	return {};
}
