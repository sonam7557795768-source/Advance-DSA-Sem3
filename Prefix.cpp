#include<bits/stdc++.h>
using namespace std;

int Evaluate(int a, int b, char op){
    switch(op){
        case '+': return a+b;
        case '-': return a-b;
        case '*': return a*b;
        case '/': return a/b;
        case '%': return a%b;
        case '^': return pow(a,b);
    }

    return 0;
}

class Stack{
    vector<int>item;
    int top;

    public:

    Stack(int s){
        item.resize(s);
        top=-1;
    }

    void Push(int x){
        if(top==item.size()-1){
            cout<<"Stack overflows";
        }
        else{
            top++;
            item[top]=x;
        }
    }

    int Pop(){
        int x;

        if(top==-1){
            cout<<"stack underflows";
            exit(1);
        }

        x=item[top];
        top--;

        return x;
    }

    int stackTop(){
        int x=item[top];
        return x;
    }

    bool IsEmpty(){
        return top==-1;
    }
};

int main(){

    string prefix;
    cin>>prefix;

    Stack S(100);

    int i=prefix.size()-1;

    while(i>=0){

        char symbol=prefix[i];

        if(symbol>='0' && symbol<='9'){
            S.Push(symbol-'0');
        }
        else{

            int a=S.Pop();
            int b=S.Pop();

            int Value=Evaluate(a,b,symbol);

            S.Push(Value);
        }

        i--;
    }

    int x=S.stackTop();

    cout<<"Answer is :"<<x;

    return 0;
}
