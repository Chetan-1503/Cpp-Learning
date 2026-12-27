#include <iostream>

void start_game ();
void end_game ();


using namespace std;


int main()
{
    string user_input;
    cout<<"================wellcome========================"<<endl;
    cout<<"if you want to play the game enter play to being = ";

    cin >> user_input;

    if (user_input == "play")
    {
       start_game ();

    }
    else{

   end_game();
    }
return 0;
}

    void start_game(){
        char answer;
        int score =0;
        //the game start for here
      cout << "\n which  is water type pokemon?"<< endl;
      cout <<"a) charminder"<<endl;
      cout <<"b) squirtle"<<endl;
      cout <<"c) balbasur"<<endl;
      cout <<"d) pikachu"<<endl;
      cout << "please select your answer :" <<endl;
      cin >> answer;
      if(answer == 'b') {
        cout << "congrats your choose is right!"<<endl;
            score++;
      }
      else{
        cout << "your pokemon kownlage is low!"<<endl;
      }

    }

    void end_game(){

    }
