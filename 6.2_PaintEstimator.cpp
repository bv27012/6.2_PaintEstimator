// Description here.

#include <iostream>
using namespace std;

void roomCount(int& rooms)
{
	cout << "How many rooms are you painting?" << endl;
	cin >> rooms;
}

void totalSQFT(int& rooms, int& sqft, int& count, int& totalsqft)
{
	cout << "What is the wall area for each room?" << endl;
	while (count <= rooms)
	{
		cout << count << ": ";
		cin >> sqft;
		totalsqft += sqft;
		count++;
	}
	cout << "Total: " << totalsqft << " sq. ft." << endl;
}

void totalGal(int& totalsqft, const double galSQFT)
{

}


int main()
{
	const double galSQFT = 1.0 / 110.0;
	const double laborHOURS = 8.0 / 110.0;
	const double laborRATE = 25.0;

	int rooms, sqft, count, totalsqft;
	count = 1;
	totalsqft = 0;

	roomCount(rooms);
	totalSQFT(rooms, sqft, count, totalsqft);

	return 0;
}
