#include<bits/stdc++.h>
using namespace std;
struct node{
    struct node *next[26];
    int f;
};
struct node *MakeNode(){
    struct node *p;
    p=(struct node *)malloc(sizeof(struct node));
    for(int i=0;i<=25;i++)
      p->next[i]=NULL;
    p->f=0;
    return p;
}
struct node *InsertWord(struct node *root, string x){
     struct node *p=root,*q;
     for(auto i:x)
     {
        if(p->next[i-'a']==NULL){
         q=MakeNode();
         p->next[i-'a']=q;
         p=q;
        }
        p=p->next[i-'a'];
     }
     p->f=1;
return root;
}
bool SearchWord(struct node *root, string x){
    struct node *p,*q;
    p=root;
    for(auto i:x){
        if(p->next[i]!=NULL)
         p=p->next[i];
        else
          return false;
    }
    if(p->f==1)
      return true;
    else
      return false;
}
int main(){
    struct node *root;
    root=MakeNode();
    int n;
    cout<<"Enter The no of words to insert";
    cin>>n;
    for(int i=1;i<=n;i++){
        string s;
        cout<<"Enter the word"<<i<<" ";
        cin>>s;
        root=InsertWord(root,s);
    }
    string s;
    cout<<"Enter the word to search";
    cin>>s;
    bool answer;
    answer=SearchWord(root,s);
    if(answer==true)
         cout<<"Word found in the dictionary";
       else
          cout<<"Not valid word";
}



// #include<bits/stdc++.h>
// using namespace std;
// struct node
// {
//  	struct node *next[26];
//  	int we;
// };

// node *MakeNode(){
//   	node *p;
//   	p=new node;
//   	for(int i=0; i<26; i++)
//   	p->next[i]=NULL;
//   	p->we=0;
//   	return p;
// }

// node *TrieInsertion(node *root, string str){
//     node *p, *t=root;
//     for(auto c:str){
// 	 	int x=c-'a';
//         if(t->next[x]==NULL){
//             p=MakeNode();
// 	 	    t->next[x]=p;
//             t=p;
//         }
//         else{
//             t=t->next[x];
//         }
// 	}	
//     t->we=1;
//     return root;
//   }


// bool TrieSearch(node *root, string str){
//     node *t=root;
//     for(auto c:str){
//         int x=c-'a';
//         if(t->next[x]!=NULL){
//             t=t->next[x];
//         }
//         else
//             return false;
//     }
//     if(t->we==1)
//         return true;
//     else
//         return false;
// }

// int main(){
//     node *root=MakeNode();
//     root=TrieInsertion(root, "apple");
//     root=TrieInsertion(root, "able");
//     root=TrieInsertion(root, "ball");
//     root=TrieInsertion(root, "sun");
//     root=TrieInsertion(root, "son");
//     root=TrieInsertion(root, "sweep");
//     root=TrieInsertion(root, "sweeper");

//     cout<<TrieSearch(root, "apple")<<endl;
//     cout<<TrieSearch(root, "able")<<endl;
//     cout<<TrieSearch(root, "sweep")<<endl;
//     cout<<TrieSearch(root, "sweeper")<<endl;
//     cout<<TrieSearch(root, "app")<<endl;
//     return 0;
// }