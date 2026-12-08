// Description here.

#include <iostream>
using namespace std;

void roomCount(int& rooms)
{
	cout << "How many rooms are you painting?" << endl;
	cin >> rooms;
}


int main()
{
	const double galSQFT = 1.0 / 110.0;
	const double laborHOURS = 8.0 / 110.0;
	const double laborRATE = 25.0;

	int rooms;

	roomCount(rooms);

	return 0;
}
