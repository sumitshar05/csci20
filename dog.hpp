#include<iostream>
#include<string> 

using namespace std;
class dog {    //creates a bass class named dog 
private:        //cannot be directly accessed
    int name;    //stores the name of the dog
    int food;        //stores the food of the dog
    int size;    //stores the size of the dog
public:        //allows access
dog(int s, string f, string n);        //dogs variable
dog::dog(int s, string f, string n){    //constructs the base class by this 
    size=s;    //assigns s to a variable called size
    food=f;     // assigns f to a variable called food
    name=n;     // assigns n to a varivake called name
bool sameSizeDog(dog a, dog b);        //compares the size of the dog
bool sameNameDog(dog a,dog b);        //compares the name of the dog
};
class dogBreed;public dog {
private:
string breed
public:
bool sameDogDetails(dogBreed a, dogBreed b)
