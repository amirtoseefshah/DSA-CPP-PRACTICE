#include <iostream>
using namespace std;

int numberScan(int arr[], int size, int target);

int main(){
    int arr[6] = {5, 12, 5, 8, 5, 20};
    int size = 6;
    int target;

    cout<<"enter target number: ";
    cin>>target;
    int totalCount = numberScan(arr, size, target);

    if(totalCount > 0){
        cout<<totalCount<<" Times"<<endl;
    }
    else{
        cout<<"No matching number exist"<<endl;
    }
    return 0;
}

int numberScan(int arr[], int size, int target){
    int count = 0;
    for(int i = 0; i < size; i++){
        if(arr[i] == target){
            count++;
        }
    }
    return count;
}
