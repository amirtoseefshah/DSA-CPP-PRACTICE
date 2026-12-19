//--> making array and grabbing a largest number
#include <iostream>
using namespace std;
int main(){
    int arr[5] = {45, 90, 100, 20, 101};
    int largest = arr[0]; //--> Just imaging
    int Secondlargest = arr[3];//--> imaging
    int thirdlargest = arr[1];//--> imaging

    for(int i = 1 ; i < 5 ; i++){
        if(arr[i] > largest){
            thirdlargest = Secondlargest;
            Secondlargest = largest;
            largest = arr[i];   //--> Updating largest digit
        }
        else if(arr[i] < largest &&arr[i] > Secondlargest){
            Secondlargest = arr[i];
        }
        else if(arr[i] < Secondlargest && arr[i] > thirdlargest){
            thirdlargest = arr[i];
        }
    }
    cout<<"largest number is: "<<largest<<endl;
    cout<<"Second largest number is: "<<Secondlargest<<endl;
    cout<<"Third largest number is: "<<thirdlargest<<endl;
    return 0;
}
