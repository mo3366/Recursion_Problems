#include <iostream>
using namespace std;

void Fun(long long num)
{
    if (num < 10)
    {
        cout << num << " ";
        return;
    }

    Fun(num / 10);
    cout << num % 10 << " ";
}

int main()
{
    int T;
    cin >> T;

    while (T--)
    {
        long long num;
        cin >> num;

        if (num == 0)
            cout << 0 << " ";
        else
            Fun(num);

        cout << endl;
    }

    return 0;
}
