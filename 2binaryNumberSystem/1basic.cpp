#include<iostream>
using namespace std;
//Decimal to Binary function
int DecimalToBinary(int num){
    int rem, ans=0, pow=1;
    while(num>0){
        rem= num%2;
        num=num/2;
        ans+=rem*pow;
        pow=pow*10;
    }
    return ans;
}
int main(){
    
    cout<<DecimalToBinary(10);




    return 0;
}