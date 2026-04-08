#include<iostream>
using namespace std;
int main(){

    //print num 1 to 5]
    // for(int i=1; i<=5; i++){
    //     cout<<i<<endl;
    // }

    //sum of num from 1 to n
    // int num1, sum=0;
    //  cout<<"enter a number"<<endl;
    //  cin>>num1;
    // for(int i=1; i<=num1; i++){
    //     sum+=i;
    // }
    // cout<<sum;


    //prime number
    // int num2;
    // cout<<"enter a number for finding prime or not"<<endl;
    // cin>>num2;
    // for(int i=2; i<num2; i++){
    //     if(num2%i==0){
    //         cout<<"not prime"<<endl;
    //         break;
    //     }
    //     else{
    //         cout<<"prime"<<endl;
    //     }
    // }

    //sum of odd numbers
    // int num3, oddSum=0;
    // cout<<"enter a number"<<endl;
    // cin>>num3;
    // for(int i=1; i<=num3; i++){
    //     if(i % 2 != 0){
    //         oddSum+=i;
    //     }
    // }
    // cout<<oddSum<<endl;

    //nested loops
    for(int i=1; i<=5; i++){
        for(int j=1; j<=5; j++){
            cout<<"*";
        }
        cout<<endl;
    }


    return 0;
}