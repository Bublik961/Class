#include "Shoes.h"

using namespace std;

Shoes::Shoes(string shoesName, int runCount) 
	: name(shoesName), runs(runCount) {
}

string Shoes::getName() {
	return name;
}

int Shoes::getRuns() {
	return runs;
}

void Shoes::recordRun() {
	++runs;
}

string Shoes::describe() {
	return name + ", runs: " + to_string(runs);
}