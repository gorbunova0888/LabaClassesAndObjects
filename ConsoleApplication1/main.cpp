#include <iostream>
#include <limits>
#include "Archer.h"
using namespace std;

void printCard(Hero& hero) {
  cout << hero.describe() << '\n';
}

int main() {
  string name, bow;
  int hits;

  getline(cin, name);
  cin >> hits;
  cin.ignore(numeric_limits<streamsize>::max(), '\n');
  getline(cin, bow);
  Archer first(name, hits, bow);

  getline(cin, name);
  cin >> hits;
  cin.ignore(numeric_limits<streamsize>::max(), '\n');
  getline(cin, bow);
  Archer second(name, hits, bow);

  first.addHit();

  printCard(first);
  printCard(second);
  cout << "Bows: " << first.getBowType() << ", " << second.getBowType() << '\n';

  return 0;
}