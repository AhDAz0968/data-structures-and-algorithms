#include<iostream>  

int a[] = {1,4,5,0,2,7,3,6,8,9};
int length = 10;


void Ascending(){

    // Outer loop controls number of passes
    for(int i = 0; i < length - 1; i++){ 
        
        // Inner loop for comparing adjacent elements
        for(int j = 0; j < length - 1 - i; j++){
            
            // If current element is greater than next, swap them
            if(a[j] > a[j+1]){
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;  
            }
        }
    }
    
    // Print the sorted array
    for(int i = 0; i < length; i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
}


void Descending(){

    // Outer loop controls number of passes
    for(int i = 0; i < length - 1; i++){ 
        
        // Inner loop for comparing adjacent elements
        for(int j = 0; j < length - 1 - i; j++){
            
            // If current element is smaller than next, swap them
            if(a[j] < a[j+1]){
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;  
            }
        }
    }
    
    // Print the sorted array
    for(int i = 0; i < length; i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
}

int main(){
    int option;

    do{
        std::cout << "1. Ascending" << '\n';
        std::cout << "2. Descending" << '\n';
        std::cout << "3. Exit" << '\n';
        std::cout << "Please choose option: ";
        std::cin >> option;

        switch(option){
            case 1: Ascending(); break;

            case 2: Descending(); break;

            case 3: std::cout << "Exiting"; break;

            default: std::cout << "Please input number only"; break; 
        }

    } while(option != 3); 

    return 0;   
}
