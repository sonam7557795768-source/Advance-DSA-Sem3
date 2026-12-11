#include<bits/stdc++.h>
using namespace std;
// void HeapInsertion(vector<int>&arr, int &n,int x){
//        arr.push_back(x);
//        int i=n;
//        while(i>0 && arr[i] > arr[(i-1)/2]){
//         swap(arr[i],arr[(i-1)/2]);
//         i=(i-1)/2;
//        }
//        n++;
  
// }
void MaxHeapify(vector<int> &arr,int i,int n){
    while(2*i+1<n){
        int M=2*i+1;
        if(M+1<n){
            if(arr[M+1]>arr[M]){
                M=M+1;
            }
        }
        if(arr[M]>arr[i]){
            swap(arr[M],arr[i]);
            i=M;
        }else
        break;
    }
}
void BuildMaxHeap(vector<int>&arr,int &n){
    if(n>1){
         for(int i=(n-2)/2;i>=0;i--){
            MaxHeapify(arr,i,n);
         }
    }
}
void Display(vector<int> arr, int n)
{
    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
int main(){
   int n;

    cout << "Enter number of elements: ";
    cin >> n;

    vector<int>arr(n);

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >>arr[i];
    }
    BuildMaxHeap(arr,n);
    cout<<"\nInitial Max Heap:";
    Display(arr,n);
    return 0;
    
}
