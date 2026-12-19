#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;

    //--> Chacking number is positive, negative or zero
    if(n > 0){
        cout<<"Positive Number: "<<n<<endl;
    }
    else if(n < 0){
        cout<<"Negeative Number: "<<n<<endl;
    }
    else{
        cout<<"Number is Zero"<<endl;
    }

    //--> Chaking is it odd or even
    if(n % 2 == 0){
        cout<<"And the number is Even"<<endl;
    }
    else{
        cout<<"And the number is Odd"<<endl;
    }

    return 0;

}
