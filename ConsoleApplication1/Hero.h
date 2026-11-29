#pragma once
#include <string>

class Hero {
private:
  std::string name;
  int hits;

public:
  Hero(std::string heroName, int heroHits);
  std::string getName();
  int getHits();
  void addHit();
  virtual std::string describe();
  virtual ~Hero() = default;
};