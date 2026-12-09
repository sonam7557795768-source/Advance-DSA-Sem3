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
     string str;
    cin>>str;
    int i=0;
    while(i<str.size()){
        stk.Push(str[i]);
        i++;
    }
    i=0;
    while(i<str.size()){
        int x=str[i];
      int y=stk.stackTop();
        i++;
        if(x==y){
            stk.Pop();
        }else{
            break;
        }
    }
    if(stk.IsEmpty()){
        cout<<"Palindrone";
    }else{
        cout<<"Not Palindrone";
    }
}
