#include <iostream>
using namespace std;

class Queue{
    int* arr;
    int cap,f,r;

public:

    Queue(int size){
        cap = size;
        f = 0;
        r =-1;
        arr = new int[size];

    }

    void enqueue(int value){
        if (r == cap-1){
            cout<<"Queue is empty!";
            return;
        }
        
        r++;
        arr[r] = value;
    }
    void print(){
  for(int i = f;i<=r;i++){
    cout<<arr[i]<<" ";

  }
cout<<endl;
}

};
int main(){  
   int s,v; 
   cout<<"Enter the size of Queue = ";
   cin>>s;

    Queue q(s); 

    for(int i  =0 ;i < s; i++)
    {
        cout<<"Enter value to insert in queue = ";
        cin>>v;
        q.enqueue(v);
    }

    q.print();
return  0;
}