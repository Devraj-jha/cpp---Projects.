#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main(){

    int num;
    int random_number;
    srand(time(0));

    random_number = rand() % 10 + 1;

    cout<<"Guess the number (1 to 10):  ";

    while(true){
        cin>>num;
          if (num == random_number) {
            cout << "You won! The number was " << random_number << endl;
            break;
        } else {
            cout << " You failed, try again: ";
        }
    }
    return 0;
}

//version 0.0.1
//we will ask a input from the user. => input  
        //=> cin ( for taking input )
//We will then make the programe generate a random no. 
//     => using a library
//we will then match both the no. (using if else) 
//    => if they match !! you won
//    => if they don't !! try again.

