#include<iostream>
#include<string> 

using namespace std;
class dog {    //creates a bass class named dog 
private:        //cannot be directly accessed
    string name;    //stores the name of the dog
    sting food;        //stores the food of the dog
    int size;    //stores the size of the dog
public:        //allows access
Dog(int s, string f, string n);        //dogs variable
bool sameSizeDog(dog a, dog b);        //compares the size of the dog
bool sameNameDog(dog a,dog b);        //compares the name of the dog
};
