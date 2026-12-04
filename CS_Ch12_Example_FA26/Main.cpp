#include "Die.h"
#include <iostream>

using namespace std;

int main()
{
	Die d(20);

	d.rollDie();
	cout << d.getsideRolled();

	return 0;
}