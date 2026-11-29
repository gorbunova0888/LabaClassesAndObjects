#include "Archer.h"

using namespace std;

Archer::Archer(string name, int hits, string bow)
    : Hero(name, hits), bowType(bow) {
}

string Archer::getBowType() {
    return bowType;
}

string Archer::describe() {
    return " Archer " + getName() + ", hits: " + to_string(getHits()) + ",bowType: " + bowType;
}

