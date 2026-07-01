#include <iostream>
#include <cmath>
using namespace std;

int main() {
  int num[5];
  int p=0;
  for(int i=0;i<5;i++){
   cout <<"Enter the number"<<i+1<<":";
     cin >>num[i];
      p+=num[i];
   cout<<"Your Numbers is:";
     cout<<p<<'\n';
  }
  return 0;
}