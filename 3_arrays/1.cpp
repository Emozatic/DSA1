#include<iostream>
#include<climits>
using namespace std;
int findSmallestInArray(int arr[], int size){
    int smallest= INT_MAX;
    for(int i=0; i<size; i++){
        if(arr[i]<smallest){
            smallest= arr[i];
        }
    }
    return smallest;
}

int findLargestInArray(int arr[], int size){
    int largest= INT_MIN;
    for(int i=0; i<size; i++){
        if(arr[i]>largest){
            largest= arr[i];
        }
    }
    return largest;
}
int main(){
    int arr[]={4,7,9,3,2};
    cout<<findSmallestInArray(arr,5)<<endl;
    cout<<findLargestInArray(arr,5)<<endl;



    return 0;
}