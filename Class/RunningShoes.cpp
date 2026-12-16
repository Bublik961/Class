#include "RunningShoes.h"

using namespace std;

RunningShoes::RunningShoes(string name, int runs, string surfaceType) 
		: Shoes(name, runs), surfaceType(surfaceType) {
}

string RunningShoes::getSurfaceType() {
	return surfaceType;
}

string RunningShoes::describe() {
	return "Running shoes " + Shoes::describe() + ", surface type: " + surfaceType;
}