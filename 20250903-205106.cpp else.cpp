#include<iostream>
using namespace std;

int main()
{
  int time;
    cout << "What is the time Now?" << '\n';
      cin >> time;
  if (time < 18){
   cout << "Good day." << '\n';
  }else {
   cout << "Good Evening.";
  }
    return 0;
}