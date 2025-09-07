#include<iostream>
using namespace std;

int main()
{
    int num;
    bool isPrimeNumber = true;
    cout << "Enter a number to check its prime or not : " ; 
    cin >> num;

    for(int i=2;i<num;i++){
        if(num%i == 0){
            isPrimeNumber = false;
            break;
        }
    }

    if(isPrimeNumber){
        cout <<  num << " is a prime number" << endl;
    }
    else{
        cout <<  num << " is not a prime number" << endl;
    }

    return 0;
} 
