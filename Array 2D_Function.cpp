#include <iostream>
using namespace std;

const int max_row = 2;
const int max_col = 3;

void print_array(int display[][max_col], int max_row);

int main()
{
	int display[max_row][max_col];

	print_array(display, max_row);


	return 0;
}

void print_array(int display[][max_col], int max_row)
{
	for (int row = 0; row < max_row; row++)
	{
		for (int col = 0; col < max_col; col++)
		{
			cout << "Enter value for row " << row << " column " << col << ": ";
			cin >> display[row][col];
		}
	}
}