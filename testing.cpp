#include<iostream>
#include<limits>

int array[10];
int CountArrayElement = 0;
int i;
int E[15] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100, 60, 50, 40, 30, 20};

//--------------------------------------------------- Initialize array with -1 ---------------------------------------------
void initializeArray() {
    for( i=0; i<10; ++i){
        array[i]=-1;
        std::cout<<array[i]<<" ";
    }
    std::cout<<'\n';
}

//---------------------------------------------------- Show elements and free spaces -----------------------------------------
void showElementsAndFree() {

    for( i =0; i<10; ++i){
        std::cout<<array[i]<<" ";
    }
    std::cout<<'\n'<<"total of elements:"<<CountArrayElement<<'\n';
}

//--------------------------------------- Insert element at user defined position ---------------------------------------------
void insertElement() {
    showElementsAndFree();
    std::cout<<"please input the position index to insert value: ";
    int InputPosition;
    std::cin>>InputPosition;

    //shift elements to the right handside
    for( i = CountArrayElement; i > InputPosition-1; --i){
        array[i] = array[i-1];
    }

    //insert element to the index of array
    int inputarray;
    std::cout<<"please input the value of the element to array: ";
    std::cin>>inputarray;
    
    array[i] = inputarray;
    CountArrayElement++;
    for(i =0; i<10; ++i){
        std::cout<<array[i]<<" ";
    }
    std::cout<<'\n'<<"total of elements:"<<CountArrayElement<<'\n';
}

//------------------------------------------- Delete element from any position -------------------------------------------
void deleteElement() {
    int DeletePosition;
    std::cout<<"delete element of array"<<'\n';
    std::cout<<"please input position to delete that element(1 to 10): ";
    std::cin>>DeletePosition;

    for(i = DeletePosition-1; i<CountArrayElement; ++i){
        array[i] = array[i+1]; //shife to left handside
    }
    CountArrayElement--;

    for(i =0; i<10; ++i){
        std::cout<<array[i]<<" ";
    }
    std::cout<<'\n'<<"total of elements:"<<CountArrayElement<<'\n';
}

//---------------------------------------------- Show elements of array named E -------------------------------------------
void showArrayElements() {
    std::cout<<"List of value: ";
    for( i =0; i<15; ++i){
        std::cout<<E[i]<<" ";
    }
    std::cout<<'\n';
}

//--------------------------------------- Search for a non-duplicate value ---------------------------------------------
void nonDuplicateSearch() {
    showArrayElements();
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
    showArrayElements();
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

//--------------------------------------------------Main Function----------------------------------------------------
int main() {
    for( i=0; i<10; ++i){
        array[i]=-1;
    }
    std::cout<<'\n'; 
    array[0] = 10;
    CountArrayElement++;
    array[1] = 20;
    CountArrayElement++;
    array[2] = 30;
    CountArrayElement++;
    array[3] = 40;
    CountArrayElement++;
    array[4] = 50;
    CountArrayElement++;
    int option;
      
    do {
        std::cout<<"\n===== MENU =====\n";
        std::cout<<"1. show element and free value\n";
        std::cout<<"2. insert element\n";
        std::cout<<"3. delete element\n";
        std::cout<<"4. non-duplicate search\n";
        std::cout<<"5. duplicate search\n";
        std::cout<<"6. exit program\n";
        std::cout<<"Choose option: ";

        std::cin >> option;
        if(std::cin.fail()==true){
        std::cout<<" Please enter number only. ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
    }

        switch (option) {
            case 1: showElementsAndFree(); break;
            case 2: insertElement(); break;
            case 3: deleteElement(); break;
            case 4: nonDuplicateSearch(); break;
            case 5: duplicateSearch(); break;
            case 6: std::cout<<"Thanks for using this\n"; break;
            default: std::cout<<"Invalid option. Please choose between 1 and 8.\n";
        }

    } while(option != 6);

    return 0;
}
