#include <iostream>
using namespace std;

double Fun(int num)
{
    if(num==0){
        return 0;
    }
    else{
   Fun(num-1);
      cout<<num<<endl;

   }
}

int main()
{
    int num;
    cin >> num;

   Fun(num);

    return 0;
}
