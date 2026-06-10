// Online C++ compiler to run C++ program online
#include <bits/stdc++.h>

using namespace std;
int front=-1, rear=-1;
#define size 5

void insertion( int queue[], int value){
    if((front==0 && rear== size-1) ||(rear+1)== front ){
        cout<< "queue is overflow"<< endl;
        return;
    }
     if(front==-1){
        front=0;
        rear=0;
        
    }
    else{
        rear= (rear+1)%size;
        
    }
    queue[rear]= value;
    cout<<" Value is entered"<<" " <<queue[rear]<< endl;
    cout<< front<< endl;
    cout<< rear<< endl;
}

void deletion(int queue[]){
    if(front== -1){
        cout<< "Queue is empty"<< endl;
        return;
    }
    int value = queue[front];
    front++;
    cout<< " The value is deleted"<< " "<< value<< endl;
    
}
void display(int queue[]){
    if(front==-1){
        cout<< "Queue is underflow"<< endl;
        return;
    }
    int i=front;
    while(true){
        cout<< queue[i]<< " ";
        if(i== rear){
            break;
        }
        else{
            i= (i+1)%size;
        }
    }
    cout<< endl;
}
int main() {
   int queue[size];
  
   insertion(queue, 10);
    insertion(queue, 20);
     insertion(queue, 30);
     display(queue);
    deletion(queue);
    // display(queue);
     insertion(queue, 40);
    insertion(queue, 50);
     insertion(queue, 60);
     
     display(queue);
     deletion(queue);
     insertion(queue, 70);
     display(queue);
    return 0;
}