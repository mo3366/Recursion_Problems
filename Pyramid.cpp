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


void print(int row, int totalRows)
{
    if(row > totalRows) return;

    spaces(totalRows - row);
    stars(2*row - 1);
    cout << endl;

    print(row + 1, totalRows);
}

int main()
{
    int T;
    cin >> T;

    print(1, T);
}
