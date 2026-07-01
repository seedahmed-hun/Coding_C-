#include <iostream>
#include <GL/gl.h>
using namespace std;

class Student{
  public:
   string name = "Sbongebob"; 
  private:
    int age = 21;
    double gpa = 2.4;

    public:
    string getName(){
      return name;
    }
    public:
    int getAge(){
      return age;
    }
    double getGpa(){
      return gpa; 
    }
    /*Student(string name, int age, double gpa){
      this->name = name;
      this->age = age;
      this->gpa = gpa;
    }*/

};

int main(){
   Student std1;

   cout<< std1.name<<'\n';
   cout<< std1.getAge() <<'\n';
   cout<< std1.getGpa() <<'\n';
   
    return 0;
}
