#include <iostream>
using namespace std;

long long Fun(int arr[], int index)
{
    if(index == 0){return arr[0];}

    long long maxInRest = Fun(arr, index - 1);
    return (arr[index] > maxInRest) ? arr[index] : maxInRest;
}

int main()
{
    int T;
    cin >> T;
    int arr[T];

    for(int i = 0; i < T; i++)
        cin >> arr[i];

    cout << Fun(arr, T-1) << endl;
}
