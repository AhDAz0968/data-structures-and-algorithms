#include<iostream>

int i;
int E[15] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100, 60, 50, 40, 30, 20};

//---------------------------------------------- Show elements of array named E -------------------------------------------
void showArrayElements() {
    std::cout<<"List of value: ";
    for( i =0; i<15; ++i){
        std::cout<<E[i]<<" ";
    }
    std::cout<<'\n';
}

void nonDuplicateSearch() {
    int NonEsearch;
    std::cout<<"Please input the value you want to search in array: ";
    std::cin>>NonEsearch; // the non duplicate value you want to search
    for(i=0; i<15; ++i){
        if(E[i]==NonEsearch){
            break;
        }
    }
    if(i<15){
        std::cout<<"The value is in index: "<<i<<'\n';
    }
    else{
        std::cout<<"There's no such a value in array"<<'\n';
    }
}

//-------------------------------------------- Search for duplicate values-----------------------------------------------------
void duplicateSearch() {
    int DupEsearch;
    std::cout<<" Please input the value you want to search duplicatly: ";
    std::cin>>DupEsearch;
    std::cout<<"The uplicate value you search for is in index: ";
    for(i=0; i<15; i++){
        if(E[i]==DupEsearch){
            std::cout<<i<<" ";
        }
    }
}

//------------------------------------ --------------Main Function----------------------------------------------------
int main() {

    int option;

    do {
        std::cout<<"\n===== MENU =====\n";
        std::cout<<"1. show Array value for searching\n";
        std::cout<<"2. non-duplicate search\n";
        std::cout<<"3. duplicate search\n";
        std::cout<<"4. exit program\n";
        std::cout<<"Choose option: ";

        std::cin >> option;

        switch (option) {
            case 1: showArrayElements(); break;
            case 2: nonDuplicateSearch(); break;
            case 3: duplicateSearch(); break;
            case 4: std::cout<<"Thanks for using this\n"; break;
            default: std::cout<<"Invalid option. Please choose between 1 and 8.\n";
        }

    } while(option != 3);

    return 0;
}