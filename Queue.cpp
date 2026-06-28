#include<iostream>
#define Max 10

int Q[Max];
int front, rear;

//empty
void emptyQueue(){
    front = -1;
    rear = -1;
}

//insert
void enQueue(int value){
    //isFull
    if(rear == Max - 1){
        std::cout<<"Queue is full. Can't queue"<<'\n';
        return;
    }

    if(front == -1){
        front = 0;
    }

    Q[++rear] = value;
    std::cout<<value<<" is enqueue"<<'\n';
}

//delete
void deQueue(){
    //isEmpty
    if(front == -1 || front > rear){
        std::cout<<"Queue is Empty. Cannot dequeue"<<'\n';
        return;
    }

    std::cout<< Q[front] <<" is removed from queue"<<'\n';
    front++;
    
    //reset queue if it becomes empty
    if(front > rear){
        front = -1;
        rear = -1;
    }
}

int peek(){
    if(front == -1 || front > rear){
        std::cout<<"Queue is Empty. "<<'\n';
        return -1;
    }

    return Q[front];
}

int size(){
    if(front == -1 || front > rear){
        std::cout<<"Queue is Empty. "<<'\n';
        return 0;
    }

    return rear - front + 1;
}

void display(){
    if(front == -1 || front > rear){
        std::cout<<"Queue is Empty. "<<'\n';
        return;
    }
    std::cout<<"Queue elements from front to rear: "; 
    for(int i = front; i<= rear ; i++){
        std::cout<< Q[i] <<" ";
    }
    std::cout<<'\n';

}

int main(){

    int option;
    int value;
    emptyQueue();

do{

    display();

    std::cout<<"1.Enqueue"<<'\n';
    std::cout<<"2.Dequeue"<<'\n';
    std::cout<<"3.Peek"<<'\n';
    std::cout<<"4.Size"<<'\n';
    std::cout<<"5.Exit"<<'\n';
    std::cout<<"Please choose option: ";
    std::cin>>option;

    switch (option)
    {
        case 1: std::cout<< "please input value of element: ";
                std::cin>>value;
                enQueue(value);
                break;
        case 2: deQueue(); break;
        case 3: std::cout<<"The front is: "<<peek()<<'\n'; break;
        case 4: std::cout<<" The size of the queue is: "<<size()<<'\n'; break;
        case 5: std::cout<<"Exiting"<<'\n'; break;
        default:std::cout<<"Please input number only"<<'\n'; break;
        }

    }while(option != 5 );
    return 0;
}