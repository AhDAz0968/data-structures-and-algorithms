#include<iostream>
#define Max 10

class Stack{
private:
    int A[Max];
    int top;

public:
    void emptyTop();
    void push(int value);
    void pop();
    int peek();
    void display();
    int size();
};

//Initialize empty elements
void Stack::emptyTop(){
    top = -1;
}

//push elements(insert)
void Stack::push(int value){
    if(top == Max - 1){
        std::cout<<"overflow, can't push"<<'\n';
        return;
    }
    A[++top] = value;
    std::cout << value <<" is pushed to stack.\n";
}

//pop elements(delete)
void Stack::pop(){
    if(top == -1){
        std::cout<<"Underflow, can't pop"<<'\n'; 
        return; 
    }
    std::cout << A[top] << " is popped from stack.\n";
    top --;
}

//peek elements (display top) 
int Stack::peek(){
    if(top == -1){
        std::cout << "Stack is empty"<<'\n';
        return -1;
    }
    std::cout<<"The top is: "<<A[top]<<'\n';
    return A[top];
}

//display all elements
void Stack::display(){
    if(top == -1){
        std::cout << "Stack is empty"<<'\n';
        return;  
    }
    std::cout << "Stack elements from top to bottom: ";
        for (int i = top; i >= 0; i--) {
            std::cout << A[i] << " ";
    }
    std::cout<<'\n';
}

//return top+1
int Stack::size(){
    return top + 1;
}

int main(){
Stack s;
s.emptyTop();

int option;
int value;

do{
    s.display();

    std::cout<<"1.push"<<'\n';
    std::cout<<"2.pop"<<'\n';
    std::cout<<"3.peek"<<'\n';
    std::cout<<"4.size"<<'\n';
    std::cout<<"5.Exit"<<'\n';
    std::cout<<"Please choose option(1-4):";
    std::cin>>option;

    switch (option) {
    case 1:
    std::cout<<"Please input value:";
    std::cin>>value;
    s.push(value);
    break;

    case 2: s.pop(); break;

    case 3: s.peek(); break;

    case 4: std::cout<<"Current stack size is: " <<s.size()<<'\n'; break;

    case 5: std::cout<<"exit"; break;

    default: std::cout<<"Please input number"; break;
    }

}while(option!=5);
}