#include<iostream>
using namespace std;
//Decimal to Binary function
int decimalToBinary(int num){
    int rem, ans=0, pow=1;
    while(num>0){
        rem= num%2;
        num=num/2;
        ans+=rem*pow;
        pow=pow*10;
    }
    return ans;
}

//Binary to Decimal function
int binaryToDecimal(int num){
    int rem, ans=0;
    while(num>0){
        int pow=1; 
        rem= num%10;
        num = num/10;
        ans+=rem*pow;
        pow= pow*2;
    }
    return ans;
}
int main(){
    
    cout<<decimalToBinary(10)<<endl;
    cout<<binaryToDecimal(1010)<<endl;




    return 0;
}