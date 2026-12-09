#include<bits/stdc++.h> 
using namespace std;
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
    // Stack S(10);
    // int D;
    // cin>>D;
    // while(D!=0){
    //     int r=D%2;
    //     S.Push(r);
    //     D=D/2;
    // }
    // while(!S.IsEmpty()){
    //     int x=S.Pop();
    //     cout<<x;
    // }
    Stack S(20);
    int D;
    cin>>D;
    char DAT[] = {'0','1','2','3','4','5','6','7','8','9',
            'A','B','C','D','E','F'};
    while(D!=0){
        int r=D%16;
        S.Push(r);
        D=D/16;
    }
    while(!S.IsEmpty()){
        int x=S.Pop();
        cout<<DAT[x];
    }
    
}
