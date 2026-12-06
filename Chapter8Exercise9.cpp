#include <iostream>
using namespace std;

const int Size = 3;
const int MagicSum = 15;

// Returns true if the array is a Lo Shu Magic Square, false otherwise.
bool isMagicSquare(const int square[][Size]);

// Displays the 3x3 array.
void displaySquare(const int square[][Size]);

int main()
{
    int square[Size][Size];

    cout << "Lo Shu Magic Square Checker" << endl;
    cout << "Enter the numbers for each box of the 3x3 grid." << endl;

    for (int row = 0; row < Size; row++)
    {
        for (int col = 0; col < Size; col++)
        {
            cout << "Row " << (row + 1) << ", Column " << (col + 1) << ": ";
            cin >> square[row][col];
        }
    }

    cout << "\nYour grid:" << endl;
    displaySquare(square);

    if (isMagicSquare(square))
        cout << "\nThis IS a Lo Shu Magic Square." << endl;
    else
        cout << "\nThis is NOT a Lo Shu Magic Square." << endl;

    return 0;
}

bool isMagicSquare(const int square[][Size])
{
    // Property 1: the grid contains the numbers 1 through 9 exactly.
    bool seen[Size * Size + 1] = { false };

    for (int row = 0; row < Size; row++)
    {
        for (int col = 0; col < Size; col++)
        {
            int value = square[row][col];

            if (value < 1 || value > Size * Size || seen[value])
                return false;

            seen[value] = true;
        }
    }

    // Property 2: every row, column, and diagonal sums to 15.
    for (int row = 0; row < Size; row++)
    {
        int rowSum = 0;
        for (int col = 0; col < Size; col++)
            rowSum += square[row][col];

        if (rowSum != MagicSum)
            return false;
    }

    for (int col = 0; col < Size; col++)
    {
        int colSum = 0;
        for (int row = 0; row < Size; row++)
            colSum += square[row][col];

        if (colSum != MagicSum)
            return false;
    }

    int diagonal1 = 0;
    int diagonal2 = 0;
    for (int i = 0; i < Size; i++)
    {
        diagonal1 += square[i][i];
        diagonal2 += square[i][Size - 1 - i];
    }

    if (diagonal1 != MagicSum || diagonal2 != MagicSum)
        return false;

    return true;
}

void displaySquare(const int square[][Size])
{
    for (int row = 0; row < Size; row++)
    {
        for (int col = 0; col < Size; col++)
            cout << square[row][col] << " ";
        cout << endl;
    }
}