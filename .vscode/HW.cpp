#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;


int main(){
    srand(time(0));

    
    int guessNum;
    int randomNum;

    cin >> guessNum;

    randomNum = rand() % 10 +1;

    if(guessNum < 1 || guessNum > 10){
        cout << "input must be within range 1 - 10";
    
    }
    else if(guessNum == randomNum){
        cout << "Correct" << endl;

        
    }
    else{
        cout << "Incorrect";
    }
    cout << endl;
}