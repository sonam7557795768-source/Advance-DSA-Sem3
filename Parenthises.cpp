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

int main(){
    Stack stk(10);
    string Exp;
    cin>>Exp;
    int flag=1;
    int i=0;
    while(i<Exp.size()){
        char x=Exp[i];
        i++;
        if(x=='('|| x=='{' || x=='['){
            stk.Push(x);
        }else{
            if(stk.IsEmpty()){
                flag=0;
                break;
            }else{
                int y=stk.stackTop();
                if((x==')' && y=='(') || ( x=='}' && y=='{') || (x==']' && y=='['))
                {
                    stk.Pop();
                }else{
                    flag=0;
                    break;
                }
            }
        }
    }
            if(!stk.IsEmpty()){
        cout<<"Invalid";
    }else{
        if(flag==0){
            cout<<"Invalid";
        }else{
            cout<<"Valid";

        }
    }
}
