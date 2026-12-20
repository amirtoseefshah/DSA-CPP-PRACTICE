#include <iostream>
using namespace std;

int isPrime(int number);

int main(){
    int n;
    cout<<"Enter a Number: ";
    cin>>n;
    if(isPrime(n)){
        cout<<"Number is prime"<<endl;;
    }
    else{
        cout<<"Number is not prime"<<endl;
    }
    return 0;

}

int isPrime(int number){
    if(number <= 1){
        return false; 
    }
    for(int i = 2; i <= number; i++){
        if(number % 2 == 0){
            return false;
        }
    }
    return true;
}