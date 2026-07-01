#include <iostream>
using namespace std;
string nameOfperson();
int personBisword();
int bisword(int bis);
int main() {
   int bis; 
   string name=nameOfperson();
   bis = personBisword();
   system("cls");
   bisword(bis);
   cout << "Welcom back "<<name;
    return 0;
}
string nameOfperson(){
    string name;
    cout << "What is your name: ";
    getline(cin >> ws,name);
    return name;
}
int personBisword(){
    int bis;
    cout << "What is your bisword #: ";
    cin >> bis;
    return bis;
}
int bisword(int bis){
    int bas;
    do{
       cout << "write your baswourd agean:";
        cin >> bas;
    } while (bas != bis);
    return 0;
}