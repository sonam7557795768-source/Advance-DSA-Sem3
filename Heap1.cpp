#include<bits/stdc++.h>
using namespace std;
void HeapInsertion(vector<int>&arr, int &n,int x){
       arr.push_back(x);
       int i=n;
       while(i>0 && arr[i] > arr[(i-1)/2]){
        swap(arr[i],arr[(i-1)/2]);
        i=(i-1)/2;
       }
       n++;
  
}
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
int HeapDeletion(vector<int>& arr,int &n){
    int x=arr[0];
    arr[0]=arr[n-1];
    n--;
    arr.pop_back();
    if(n>0)
      MaxHeapify(arr,0,n);
    return x;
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
   int n, x, m;

    cout << "Enter number of elements: ";
    cin >> m;

    vector<int> input(m);

    cout << "Enter elements: ";
    for(int i = 0; i < m; i++)
    {
        cin >> input[i];
    }

    vector<int> arr;
    n = 0;

    // Construct initial Max Heap
    for(int i = 0; i < m; i++)
    {
        HeapInsertion(arr, n, input[i]);
    }

    cout << "\nInitial Max Heap: ";
    Display(arr, n);

    // Insertion
    cout << "\nEnter element to insert: ";
    cin >> x;

    HeapInsertion(arr, n, x);

    cout << "Heap after insertion: ";
    Display(arr, n);

    // Deletion
    int deleted = HeapDeletion(arr, n);

    cout << "\nDeleted element: " << deleted;

    cout << "\nHeap after deletion: ";
    Display(arr, n);

    return 0;
    
}
