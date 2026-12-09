#include<bits/stdc++.h> 
using namespace std;
int Evaluate(int a, int b, char op){
    switch(op){
        case '+':return a+b;
        case '-':return a-b;
        case '*':return a*b;
        case '/':return a/b;
        case '%':return a%b;
        case '^':return pow(a,b);
    }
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
        if(top==-1){
            return true;
        }
        else{
            return false;
        }
    }
};
int main(){
string postfix;
    cin>>postfix;
    Stack S(100);
    int i=0;
    while(i<postfix.size()){
        char symbol=postfix[i];
        i++;
        if(symbol>='0' && symbol<='9'){
            S.Push(symbol-'0');
        }
        else{
            int b=S.Pop();
            int a=S.Pop();
            int Value=Evaluate(a,b,symbol);
            S.Push(Value);
        }
    }
    int x=S.stackTop();
    cout<<"Answer is :"<<x;
}
