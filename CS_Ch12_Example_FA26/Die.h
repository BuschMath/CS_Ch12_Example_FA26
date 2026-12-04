class Die
{
public:
	Die(int noSides_);

	int getNoSides();
	int getNoRolls();
	int getsideRolled();

	void rollDie();

private:
	int noSides;
	int noRolls;
	int sideRolled;
};