#include<iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter the N to print the Box pattern : ";
    cin >> n;

    int lastPrintedNum = 1;
    for(int i = 1;i<=n;i++){
        for(int j = 1;j<=n;j++){
            cout << lastPrintedNum << "   ";
            lastPrintedNum++;
        }
        cout << endl;
    } 

}