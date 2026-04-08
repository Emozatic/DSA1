#include<iostream>
using namespace std;
void printHello(){
    cout<<"Hello bro";
}
int sum(int a, int b){
    return a+b;
}
//find min between 2 numbers
int min(int a, int b){
    if(a<b){
        return a;
    }
    else{
        return b;
    }
}

//sum of 1 to n
int sumofn(int n){
    int sum=0;
    for(int i=1; i<=n; i++){
        sum+=i;
    }
    return sum;
}

//factorial function
int fact(int num){
    int fact=1;
    for(int i =num; i>=1; i--){
        fact= fact*i;
    }
    return fact;
}

//calculate the sum of digit of a num
int sumOfDigit(int num){
    int sum=0;
    while(num>0){
        int r= num%10;
        sum+=r;
        num=num/10;
    }
    return sum;
}

//calculate nCr binomial coefficient for n and r
int nCr(int n, int r){
    int factN= 1;
    for(int i=1; i<=n; i++){
        factN*=i;
    }
    int factR= 1;
    for(int i=1; i<=r; i++){
        factR*=i;
    }
    int minus= n-r;
    int factMinus= 1;
    for(int i=1; i<=minus; i++){
        factMinus*=i;
    };
    return factN/(factR*(factMinus));
}

//fiboncci series
    int fibonacci(int n){
        if(n==0){
            return 0;
        }
        else if(n==1){
            return 1;
        }
        else{
            int past= 0;
                int curr= 1;
            int fib;

            for(int i=2; i<=n; i++){
                
                fib= past+curr;
                past=curr;
                curr= fib;
            }
            return fib;
        }
    }
    int main(){
    //function :- when we want a work again and again then that time functions will help
     printHello();
     cout<<endl;
    cout<<"sum="<<sum(2,3)<<endl;
    cout<<"min="<<min(4,5)<<endl;
    cout<<"sum of 1 to n= "<<sumofn(5)<<endl;
    cout<<"fact="<<fact(5)<<endl;
    cout<<"sum of digit of number="<<sumOfDigit(145)<<endl;
    cout<<"nCr= "<<nCr(8,2)<<endl;
    cout<<"fibonacci ="<<fibonacci(4)<<endl;

    return 0;
}