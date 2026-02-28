#include <iostream>
using namespace std;

void Fun(int num)
{
    if(num==0){
        return;
    }

   cout<<num;

    if (num > 1)
       {
         cout << " ";
       }

   Fun(num-1);


}

int main()
{
    int num;
    cin >> num;

   Fun(num);

    return 0;
}
