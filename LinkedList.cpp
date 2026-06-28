#include <iostream>

class Node{
public:
    int data;
    Node* next;
};

Node* head = NULL;

//create 10 links
void createLinks(){

    Node* temp = NULL;
    Node* newNode;

    for(int i = 1; i<=10; i++){

        newNode = new Node;

        (*newNode).data = i*10;
        (*newNode).next = NULL;

        if(head == NULL){
            head = newNode;
            temp = head;
        }
        else{
            (*temp).next = newNode;
            temp = newNode;
        }
    }
}

void insertPosition(int value, int pos){

    Node* newNode = new Node;

    (*newNode).data = value;

    if(pos == 1){
        (*newNode).next = head;
        head = newNode;
        return;
    }

    Node* temp = head;

    for(int i = 1; i < pos - 1; i++){
        temp = (*temp).next;
    }

    (*newNode).next = (*temp).next;
    (*temp).next = newNode;
}

void deletePosition(int pos){

    if(head == NULL){
        std::cout<<"List empty"<<'\n';
        return;
    }

    Node* temp = head;

    if(pos == 1){
        head = (*head).next;
        delete temp;
        return;
    }

    for(int i = 1; i < pos - 1; i++){
        temp = (*temp).next;
    }

    Node* delNode = (*temp).next;
    (*temp).next = (*delNode).next;

    delete delNode;
}

//print values and addresses
void printLists(){
    Node* temp = head;

    while(temp != NULL){
        std::cout<<"Value: "<<(*temp).data<<" ";
        std::cout<<"Address: "<<temp<<'\n';

        temp = (*temp).next;
    }
}

//insert at tail
void insertTail(int value){
    Node* newNode = new Node;

    (*newNode).data = value;
    (*newNode).next = NULL;

    if(head == NULL){
        head = newNode;
        return;
    }

    Node* temp = head;

    while((*temp).next != NULL){
        temp = (*temp).next;
    }

    (*temp).next = newNode;
}

int main(){

    int option;
    int value;
    int position;

    createLinks();

    do{
        std::cout<<"\nLinked List Menu\n";
        std::cout<<"1. Print List\n";
        std::cout<<"2. Insert at Position\n";
        std::cout<<"3. Delete at Position\n";
        std::cout<<"4. Insert at Tail\n";
        std::cout<<"5. Exit\n"; 
        
       std::cout<<"Choose option: ";
       std::cin>>option;

        switch(option){

            case 1: printLists(); break;

            case 2:
                std::cout<<"Enter value: ";
                std::cin>>value;

                std::cout<<"Enter position: ";
                std::cin>>position;

                insertPosition(value,position);
                break;

            case 3:
                std::cout<<"Enter position to delete: ";
                std::cin>>position;

                deletePosition(position);
                break;

            case 4:
                std::cout<<"Enter value to insert at tail: ";
                std::cin>>value;

                insertTail(value);
                break;

            case 5:
                std::cout<<"Program End\n";
                break;

            default:
                std::cout<<"Invalid option\n";
        } 
    }while(option != 5);

    return 0;
}