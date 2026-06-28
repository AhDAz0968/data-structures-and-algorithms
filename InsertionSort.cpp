#include<iostream> 

int a[] = {8, 2, 7, 4, 5, 1, 9, 3};
int length = 8;


void Ascending(){

    // Start from second element (index 1) because first element is already "sorted"
    for(int i = 1; i < length; i++){
        int temp = a[i];   // Store the current element
        int j = i;         // Position to compare backwards

        // Shift elements to the right until correct position is found
        while(j > 0 && a[j-1] > temp){
            a[j] = a[j-1]; // Move element one position to the right
            --j;           // Move left in the array
        }

        // Insert the stored value at correct position
        a[j] = temp;
    }

    // Print sorted array
    for (int i = 0; i < length; i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
}


void Descending(){

    // Start from second element
    for(int i = 1; i < length; i++){
        int temp = a[i];   // Store the current element
        int j = i;         // Position to compare backwards

        // Shift elements to the right while previous element is smaller
        while(j > 0 && a[j-1] < temp){
            a[j] = a[j-1]; // Move element one position to the right
            --j;           // Move left in the array
        }

        // Insert the stored value at correct position
        a[j] = temp;
    }

    // Print sorted array
    for (int i = 0; i < length; i++){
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

        // Check user's choice
        switch (option){
            case 1: Ascending(); break;

            case 2: Descending(); break;

            case 3:std::cout << "Goodbye!\n"; break;

            default: std::cout << "Please choose number only" << '\n';
        }

    } while(option != 3);   
      
    return 0;  
}
