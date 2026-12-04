#include "Die.h"
#include <cstdlib>
#include <time.h>

Die::Die(int noSides_)
{
	noSides = noSides_;
	noRolls = 0;
	sideRolled = 0;

	srand(time(NULL));
}

int Die::getNoSides()
{
	return noSides;
}

int Die::getNoRolls()
{
	return noRolls;
}

int Die::getsideRolled()
{
	return sideRolled;
}

void Die::rollDie()
{
	sideRolled = rand() % noSides + 1;
	noRolls++;
}