#include <iostream>
using namespace std;

int linearSearch(int arr[], int size, int target);

int main(){
    int arr[6] = {12, 45, 7, 89, 23, 56};
    int size = 6;
    int target;
    cout<<"Enter a target number: ";
    cin>>target;
    int index = linearSearch(arr, size, target);

    if(index != -1){
        cout<<"Number found on index "<< index <<endl;
    }
    else{
        cout<<"Number is not found in array "<<endl;
    }
    return 0;
}

int linearSearch(int arr[], int size, int target){
    for(int i = 0; i < size; i++){
        if(arr[i] == target){
            return i;
        }
    }
    return -1;
}