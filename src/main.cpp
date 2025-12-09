#include <iostream>
#include "Game/Game.h"

using namespace std;

int main(int agrv, char* argc[])
{
	cout << "Hello, World!" << endl;
    
	Game G1;
	G1.InitGame();
	G1.RunGameLoop();

	return 0;
}