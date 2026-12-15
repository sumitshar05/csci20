#include "dog.hpp"  //include the classes and fuctions from the header file

int mian(){    //starting of the program
    dogBreed dog1("20","Rice","Bella");  //first dogs info
    dogBreed dog2("20","Chicken","Jello");   //second dogs info

    cout<<dog1,sameDogDetails(dog1,dog2)<<endl;  //calls the derived class function to compare them

    return 0;   //ends the program
}

dog::dog(int s, string f, string n){    //constructs the base class by this 
    size=s;    //assigns s to a variable called size
    food=f;     // assigns f to a variable called food
    name=n;     // assigns n to a varivake called name
}
bool dog:: sameSizeDog(dog a, dog b){       //compares teh sizes of two dogs
    if(a.size==b.size){     //checks if these dogs have the same size
        return true;        //only returns true if they are same size
    }
    else{
        return false;       //returns false if they are different sizes
    }
}
bool dog:: sameNameDog(dog a, dog b){       //compares the name of the two dogs
    if (a.name==b.name){        //checks if the names are the same 
        return true;        //returns true if they are
    }
    else{
        return false;       //if they are not then returns false
    }
}
dogBreed::dogBreed(int s, string f, string n, string b): dog(s,f,n){        //base function to make size food and name smaller 
    breed=b;        //private variable of he derived class 
}
bool dogBreed::sameDogDetails(dogBreed a, dogBreedb){       //public function from derived class 
    if(sameSizeDog(a,b)){       //uses the first ficntion of the base class
        if(sameNameDog(a,b)){       //use the second fucntion from base class
            if(a.breed==b.breed)(a,b){      //comapre the private variable from derived class
                return true;        //return if all three conditions are meyt
        }
    }  
 }
   return false;        //return flase if any of the conditions are not met
}  
    
