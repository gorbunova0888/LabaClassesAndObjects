#include "Hero.h"

using namespace std;

Hero::Hero(string heroName, int heroHits)
    : name(heroName), hits(heroHits) {
}

string Hero::getName() {
    return name;
}

int Hero::getHits() {
    return hits;
}

void Hero::addHit() {
    ++hits;
}

string Hero::describe() {
    return "Hero " +  name  + ", hits: "+ to_string(hits);
}
