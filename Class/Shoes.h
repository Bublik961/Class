#pragma once
#include <string>

class Shoes {
private:
	std::string name;
	int runs;

public:
	Shoes(std::string name, int runs);
	std::string getName();
	int getRuns();
	void recordRun();
	virtual std::string describe();
	virtual ~Shoes() = default;
};