#include<bits/stdc++.h>
using namespace std;

int Play_Quiz()
{
    char c;
    char option;
    int score = 0;
    PlayInsideFunction:
    cout << ".................welcome to Quiz Game............."<< endl;
    cout << "............Please follow the instructions............."<< endl;
    cout << "Step 1 : Quiz contains totall 10 Questions" << endl;
    cout << "Step 2 : You will be given 1 marks for each right answer" << endl;
    cout << "Step 3 : There will be no Negative points" << endl;
    cout << "Step 4 : Please press s to start the Quiz "<< endl;
    cout << "Please select a,b,c,d any of them"<< endl;
    cout << "If your score >=6, you will pass the Quiz"<< endl;
    cin >> c;
    if(c == 's' || c == 'S')
    {
        cout << " Q1. What is the Capital of Germany" << endl;
        cout << "(a) Berlin  (b) Hamburg  (c) Frankfurt  (d)  Dortmund" << endl;
        cin >> option;
        if( option == 'a' || option == 'A')
        {
            score += 1;
        }
        else
        {
            score += 0;
        }

        cout << " Q2. What is the Capital of Bangladesch" << endl;
        cout << "(a) Berlin  (b) Dhaka  (c) Frankfurt  (d)  Dortmund" << endl;
        cin >> option;
        if( option == 'b' || option == 'B')
        {
            score += 1;
        }
        else
        {
            score += 0;
        }

        cout << " Q3. What is the Capital of India" << endl;
        cout << "(a) Delhi  (b) Hamburg  (c) Frankfurt  (d)  Dortmund" << endl;
        cin >> option;
        if( option == 'a' || option == 'A')
        {
            score += 1;
        }
        else
        {
            score += 0;
        }
        cout << " Q4. What is the Capital of Pakistan" << endl;
        cout << "(a) Berlin  (b) Hamburg  (c) Lahore  (d)  Dortmund" << endl;
        cin >> option;
        if( option == 'c' || option == 'C')
        {
            score += 1;
        }
        else
        {
            score += 0;
        }

        cout << " Q5. What is the Capital of Italy" << endl;
        cout << "(a) Berlin  (b) Hamburg  (c) Frankfurt  (d)  Rome " << endl;
        cin >> option;
        if( option == 'd' || option == 'D')
        {
            score += 1;
        }
        else
        {
            score += 0;
        }

        cout << " Q6. What is the Capital of France" << endl;
        cout << "(a) Berlin  (b) Hamburg  (c) paris  (d)  Dortmund" << endl;
        cin >> option;
        if( option == 'c' || option == 'C')
        {
            score += 1;
        }
        else
        {
            score += 0;
        }

        cout << " Q7. What is the Capital of Nepal" << endl;
        cout << "(a) Berlin  (b) Katmondo  (c) Frankfurt  (d)  Dortmund" << endl;
        cin >> option;
        if( option == 'b' || option == 'B')
        {
            score += 1;
        }
        else
        {
            score += 0;
        }

        cout << " Q8. What is the Capital of Turkey" << endl;
        cout << "(a) Berlin  (b) Hamburg  (c) Istanbul  (d)  Dortmund" << endl;
        cin >> option;
        if( option == 'c' || option == 'C')
        {
            score += 1;
        }
        else
        {
            score += 0;
        }

        cout << " Q9. What is the Capital of Belgium" << endl;
        cout << "(a) Berlin  (b) Hamburg  (c) Frankfurt  (d)  Brussels" << endl;
        cin >> option;
        if( option == 'd' || option == 'D')
        {
            score += 1;
        }
        else
        {
            score += 0;
        }

        cout << " Q10. What is the Capital of Netherland" << endl;
        cout << "(a) Berlin  (b) Amsterdam  (c) Frankfurt  (d)  Dortmund" << endl;
        cin >> option;
        if( option == 'b' || option == 'B')
        {
            score += 1;
        }
        else{
            score += 0;
        }
    }
    else
    {
        cout << "you have Entered wrong character, Please Enter s "<< endl;
        goto PlayInsideFunction;
    }
    return score;
}

int main()
{
    int Final_Result = 0;
    char Play_Again;
    int Play_Quiz(void);
    Play:
    Final_Result = Play_Quiz();
    cout <<"Your Score is : "<< Final_Result <<endl;
    if(Final_Result >=6)
    {
        cout << "You Passed" << endl;
        cout << "Do you want to play again Y or N ?"<<endl;
        cin >> Play_Again;
        if(Play_Again == 'y' || Play_Again == 'Y')
        {
            goto Play;
        }
        else
        {
            cout <<"Thank You to Play Quiz !" << endl;
        }

    }
    else{
        cout <<"You Failed" << endl;
        cout << "Do you want to play again Y or N ?"<<endl;
        cin >> Play_Again;
        if(Play_Again == 'y' || Play_Again == 'Y')
        {
            
        }
        else
        {
            cout <<"Thank You to Play Quiz !" << endl;
        }
    }

    return 0;
}