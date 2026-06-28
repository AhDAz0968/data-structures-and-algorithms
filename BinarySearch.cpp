#include<iostream>

int binarySearch(int a[], int size, int KeySearch){

    int low = 0;
    int high = size-1;
    int mid;

    while(low <= high){

        mid = (low + high) / 2;

        if(KeySearch == a[mid]){
            return mid; //found

        }else if(low > high){
            return size;  //not found

        }
        else if(KeySearch > a[mid]){
            low = mid + 1;  //new low

        }
        else{
            high = mid - 1; //new high

        }
    }
    return -1;
}

int main(){
    int a[]={1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20};
    int KeySearch;

    std::cout<<" Please input the element you want to find: ";
    std::cin>>KeySearch;
 
    int result = binarySearch(a, 20, KeySearch); 
    if(result >= 0){
        std::cout<< " The element "<< a[result] << " is found in the index: "<< result<<'\n';
    }else{
        std::cout<<" Can't find such element";
    }

    return 0;
}