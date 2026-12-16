#pragma once
#include <string>
#include "Shoes.h"

class RunningShoes : public Shoes {
private:
	std::string surfaceType;
public:
	RunningShoes(std::string name, int runs, std::string surfaceType);
	std::string getSurfaceType();
	std::string describe() override;
};