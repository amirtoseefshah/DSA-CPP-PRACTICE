#include <iostream>
using namespace std;

int arraySum(int arr[], int size);//--> tells complainer that there is function

int main(){
    int arr[5] = {4, 10, 6, 2, 8};
    int size = 5;
    int sum = arraySum(arr, size); //--> calling function
    cout<<"Sum is: "<<sum<<endl;
    return 0;
}

int arraySum(int arr[], int size){
    int sum = 0;
    for(int i = 0; i < size; i++){
        sum += arr[i];
    }
    return sum;
}