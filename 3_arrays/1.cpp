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

int linearSearch(int arr[], int size, int target){
    for(int i=0; i<size; i++){
        if(arr[i]==target){
            return i;
        }
    }
    return -1;
}

int reverseArray(int arr[], int size){
    int start= 0, end= size-1;
    while(start<end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
    for(int i=0; i<size; i++){
        cout<<arr[i]<<endl;
    }
}
int main(){
    int arr[]={4,7,8,9,2};
    cout<<findSmallestInArray(arr,5)<<endl;
    cout<<findLargestInArray(arr,5)<<endl;
    cout<<linearSearch(arr, 5, 6)<<endl;
    reverseArray(arr, 5);



    return 0;
}