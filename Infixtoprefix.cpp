#include<bits/stdc++.h>
using namespace std;

class Stack{
    vector<char>item;
    int top;

    public:

    Stack(int s){
        item.resize(s);
        top=-1;
    }

    void Push(char x){
        if(top==item.size()-1){
            cout<<"Stack overflows";
        }
        else{
            top++;
            item[top]=x;
        }
    }

    char Pop(){
        char x;

        if(top==-1){
            cout<<"stack underflows";
            exit(1);
        }

        x=item[top];
        top--;

        return x;
    }

    char stackTop(){
        char x=item[top];
        return x;
    }

    bool IsEmpty(){
        if(top==-1){
            return true;
        }
        else{
            return false;
        }
    }
};

int pred(char op)
{
    if(op=='^')
        return 3;

    else if(op=='*' || op=='/')
        return 2;

    else if(op=='+' || op=='-')
        return 1;

    else
        return 0;
}

int main(){
    Stack S(20);
    string Infix, Prefix="";
    cin>>Infix;
    int i=Infix.size()-1;
    while(i>=0){
        char symbol=Infix[i];
        i--;

        if(isalnum(symbol)){
            Prefix+=symbol;
        }
        else if(symbol==')'){
            S.Push(symbol);
        }
        else if(symbol=='('){

            while(!S.IsEmpty() && S.stackTop()!=')'){
                Prefix+=S.Pop();
            }

            if(!S.IsEmpty() && S.stackTop()==')'){
                S.Pop();
            }
        }
        else{

            while(!S.IsEmpty() &&
                  S.stackTop()!=')' &&
                  pred(S.stackTop()) > pred(symbol)){

                Prefix+=S.Pop();
            }

            S.Push(symbol);
        }
    }
    while(!S.IsEmpty()){
        Prefix+=S.Pop();
    }

    reverse(Prefix.begin(),Prefix.end());

    cout<<Prefix;

    return 0;
}
