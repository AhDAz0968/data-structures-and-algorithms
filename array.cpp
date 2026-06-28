#include<iostream>
int main(){ 
    int array[10];
    int CountArrayElement = 0;
    int i;
    
    // the indexes that don't have element, put it as -1 (means free)
    for( i=0; i<10; ++i){
        array[i]=-1;
        std::cout<<array[i]<<" ";
    }
    std::cout<<'\n';

    //--------------------------------Show element and free element-------------------------------------------------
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
    for( i =0; i<10; ++i){
        std::cout<<array[i]<<" ";
    }
    std::cout<<'\n'<<"total of elements:"<<CountArrayElement<<'\n';

    //------------------------------User input position and value---------------------------------------------------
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

    //-----------------------------------------delete element from any position----------------------------------------------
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
    std::cout<<'\n'<<"total of elements:"<<CountArrayElement;

    //----------------------------------show element of array( E(i) )--------------------------------------------
    int E[15] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100, 60, 50, 40, 30, 20};

    std::cout<<"List of value: ";
    for( i =0; i<15; ++i){
        std::cout<<E[i]<<" ";
    }
    std::cout<<'\n';
    //-----------------------------------------non-duplicate search-----------------------------------------------------------
    
    int NonEsearch = 20;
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
    
    //---------------------------------------------- duplicate search --------------------------------------------------
    
    int DupEsearch;
    std::cout<<" Please input the value you want to search duplicatly: ";
    std::cin>>DupEsearch;
    std::cout<<"The uplicate value you search for is in index: ";
    for(i=0; i<15; i++){
        if(E[i]==DupEsearch){
            std::cout<<i<<" ";
        }
    }
    return 0;
}

