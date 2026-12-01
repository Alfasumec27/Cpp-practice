bool hero(int bullets, int dragons) {
	bool hero = false;
	if (bullets >= 2 * dragons)
	{
		hero = true;
	}
	return hero;
}