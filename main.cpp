# include <iostream>
using namespace std;

int main(){

    srand(time(NULL));

    int randnum = rand() % 100;
    int user ;

    while(randnum != user){

        cout << "Enter a number between 1 to 100: ";
        cin >> user;

        if(user > randnum){
            cout << "YOU GUESSED TOO HIGH!"<<"\n";

        }

        else if(user < randnum){
            cout << "YOU GUESSED TOO LOW!"<<"\n";
        }


    }
    cout <<"YOU GUESSED IT RIGHT!";

}