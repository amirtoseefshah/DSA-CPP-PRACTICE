//--> making array and grabbing a largest number
#include <iostream>
using namespace std;
int main(){
    int arr[5] = {45, 90, 100, 20, 101};
    int largest =arr[0]; //--> Just imaging

    for(int i = 1 ; i < 5 ; i++){
        if(arr[i] > largest){
        largest = arr[i];   //--> Updating largest digit
        }
    }
    cout<<"largest number is: "<<largest<<endl;
    return 0;
}