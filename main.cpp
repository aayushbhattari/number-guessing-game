# include <iostream>
using namespace std;

int main(){

    srand(time(NULL));
    
    int randnum = rand() % 100;
    int user ;
    int guess = 0;

    while(randnum != user){

        cout << "Enter a number between 1 to 100: ";
        cin >> user;
        guess +=1 ;


        if(user > randnum){
            cout << "YOU GUESSED TOO HIGH!"<<"\n";

        }

        else if(user < randnum){
            cout << "YOU GUESSED TOO LOW!"<<"\n";
        }


    }
    cout <<"YOU GUESSED IT RIGHT!"<<"\n";

    cout <<"You took "<<guess <<" Guesses!";

}