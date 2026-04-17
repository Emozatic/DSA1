#include<iostream>
#include<climits>
using namespace std;
int main(){

    //subarray
    int arr[]={0,1,2,3,4,5};
    int n= 6;
    //for start
    for(int start= 0; start<n; start++){
        //for end
        for(int end=start; end<n; end++){
            //for print values
            for(int i=start; i<=end; i++){
                cout<<arr[i];
            }
            cout<<" ";
        }
        cout<<endl;
    }

    //maximum subarray sum

    //brute force
    //for start
    int maxSum=INT_MIN;
    for(int start=0; start<n; start++){
        int currSum= 0;
        for(int end=start; end<n; end++){
            currSum+=arr[end];
            maxSum=max(maxSum,currSum);
        }
    }
    cout<<"max sum is :"<<maxSum<<endl;


    //kadanes alogrithm
    int currSum=0;
    int maxSum2=INT_MIN;
    for(int i=0; i<n; i++){
        currSum+=arr[i];
        maxSum2=max(maxSum2,currSum); //here we check first maxSum because if we have any -ve value
        if(currSum<0){ //here if the sum is negative currSum will be 0
            currSum=0;
        }
    }
    cout<<"kadane's algo:"<<maxSum2<<endl;


    return 0;
}