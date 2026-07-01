#include<iostream>
#include<ctime>
using namespace std;

void spaceplayer (char *space);
void playersmove(char *space ,char player);

int main()
{
  char space[10]={'_','_','_','_','_','_','_','_','_','_'};
  char player ='o';
  bool game = true;
    while(game){
     spaceplayer(space);
     playersmove(space, player);
    }
    return 0;
}
void spaceplayer (char *space){
 
  cout << player=space[0];
}
void playersmove(char *space ,char player){
  int number;
   cout <<"Enter the number(4,6):"<<'\n';
    cin >> number;
   
    cout << player;

}