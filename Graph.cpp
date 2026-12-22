#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>V1;
    V1.push_back(1);
     V1.push_back(2);
      V1.push_back(3);

      vector<int>V2;
      V2.push_back(4);
        V2.push_back(5);
        vector<int>V3;
        V3.push_back(6);
        V3.push_back(7);
         V3.push_back(8);
          V3.push_back(9);
    
        vector<int>V4;
        V4.push_back(10);
         V4.push_back(11);
          vector<int>V5;
          V5.push_back(12);
           V5.push_back(13);
            V5.push_back(14);
             V5.push_back(15);
              V5.push_back(16);

        vector<vector<int>>vv;
        vv.push_back(V1);
        vv.push_back(V2);
        vv.push_back(V3);
        vv.push_back(V4);
        vv.push_back(V5);

        for(int i=0;i<5;i++){
            for(int j=0;j<vv[i].size();j++){
                cout<<vv[i][j]<<", ";
            }
            cout<<endl;
        }

     
}