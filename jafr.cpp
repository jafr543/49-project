#include <iostream>
#include <string>
using namespace std;

int readthering(int from,int to)
{int age;
   do {cout << "pleas enter age betwwen " << from << " and " << to << endl;
   cin >> age;}

     while (age<from||age>to); return age;}
     int main () {
     cout << readthering(18,45) << " is your age."<< endl;}
