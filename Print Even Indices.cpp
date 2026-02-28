#include <iostream>
using namespace std;

void Fun(int  arr[],int T)
{
     if(T<0){
    return ;
  }
  if(T%2==0){
    cout<< arr[T] << " " ;
  }

  Fun(arr, T-1);

}

int main()
{
    int T;
    cin >> T;
    int arr[T];


   for(int i=0; i<T; i++){
    cin >> arr[i];
}
   Fun(arr,T-1);
    return 0;
}
