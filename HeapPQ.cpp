#include<bits/stdc++.h>
using namespace std;
int main(){
    // priority_queue<int>pq;
    // pq.push(10);
    // pq.push(70);
    // pq.push(5);
    // pq.push(15);
    // pq.push(25);
    // pq.push(80);
    // pq.push(100);
    // pq.push(7);
    // pq.push(60);
    // pq.push(55);
    // for(int i=1;i<=9;i++){
    //     cout<<pq.top()<<" ,";
    //     pq.pop();
    // }
    // cout<<pq.top();

    //PROIORITY QUEUE FOR ASCENDING SEQUENCE
     priority_queue<int,vector<int>,greater<int>>pq;
    pq.push(10);
    pq.push(70);
    pq.push(5);
    pq.push(15);
    pq.push(25);
    pq.push(80);
    pq.push(100);
    pq.push(7);
    pq.push(60);
    pq.push(55);
    for(int i=1;i<=9;i++){
        cout<<pq.top()<<" ,";
        pq.pop();
    }
    cout<<pq.top();

}
