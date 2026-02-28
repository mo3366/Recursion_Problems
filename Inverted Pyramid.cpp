#include <iostream>
using namespace std;
void spaces(int n)
{
    if(n == 0) return;
    cout << " ";
    spaces(n-1);
}

void stars(int n)
{
    if(n == 0) return;
    cout << "*";
    stars(n-1);
}

void printInv(int row, int totalRows)
{
    if(row > totalRows) return;

    spaces(row - 1);
    stars(2*(totalRows - row + 1) - 1);
    cout << endl;

    printInv(row + 1, totalRows);
}

int main()
{
    int N;
    cin >> N;

    printInv(1, N);
}
