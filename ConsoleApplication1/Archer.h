#pragma once
#include <string>
#include "Hero.h"

class Archer : public Hero {
private:
	std::string bowType;

public:
	Archer(std::string name, int hits, std::string bow);
	std::string getBowType();
	std::string describe() override;
};
