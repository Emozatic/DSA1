#include<iostream>
using namespace std;
int main(){

    //patterns
    //1
    // for(int i=1; i<=3; i++){
    //     for(int j=1; j<=3; j++){
    //         cout<<j;
    //     }
    //     cout<<endl;
    // }

    //2
    // int n=4;
    // for(int i=1; i<=n; i++){
    //     char ch='A';
    //     for(int j=1; j<=n; j++){
    //         cout<<ch;
    //         ch++;
    //     }
    //     cout<<endl;
    // }

    //3
    // int num=3, no=1;

    // for(int i=1; i<=num; i++){
    //     for(int j=1; j<=num; j++){
    //         cout<<no;
    //         no++;
    //     }
        
    //     cout<<endl;
    // }

    //4
    // int num=3;
    // char ch='A';
    // for(int i= 1; i<=num; i++){
    //     for(int j=1; j<=num; j++){
    //         cout<<ch;
    //         ch++;
    //     }
    //     cout<<endl;
    // }

    // //5
    // for(int i=1; i<=4; i++){
    //     for(int j=1; j<=i; j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }


    //6
    // for(int i=1; i<=4; i++){
    //     for(int j=1; j<=i; j++){
    //         cout<<j;
    //     }
    //     cout<<endl;
    // }


    //7
    // for(int i=1; i<=4; i++){
    //     for(int j=1; j<=i; j++){
    //         cout<<i;
    //     }
    //     cout<<endl;
    // }

    //8
    // int n=3;
    // for(int i=1; i<=n; i++){
    //     int num=n;
    //     for(int j=1; j<=i; j++){
    //         cout<<num;
    //         num--;
    //     }
    //     cout<<endl;
    // }

    //9
    // int num=1; 
    // for(int i=1; i<=4; i++){
    //     for(int j=1; j<=i; j++){
    //         cout<<num;
    //         num++;
    //     }
    //     cout<<endl;
    // }

    //10 
    // for(int i=1; i<=4; i++){
    //      int num= i;
    //     for(int j=1; j<=i; j++){  
    //         cout<<num;
    //         num--;
    //     }
    //     cout<<endl;
    // }

    //11
    // char ch='A';
    // for(int i=1; i<=4; i++){
    //     for(int j=1; j<=i; j++){
    //         cout<<ch;
    //         ch++;
    //     }
    //     cout<<endl;
    // }

    //12
    // for(int i=1; i<=4; i++){
    //     for(int j=1; j<=i; j++){ //print spaces
    //         cout<<" ";
    //     }
    //     for(int k=4; k>=i; k--){
    //         cout<<i;
    //     }
    //     cout<<endl;
    // }

    //13
   
    // for(int i=1; i<=4; i++){
    //     int num=1;
    //     for(int j=3; j>=i; j--){
    //         cout<<" ";
    //     }
    //     for(int k=1; k<=i; k++){
            
    //         cout<<num;
    //         num++;
    //     }
    //     for(int l=2; l<=i; l++){
    //         cout<<num;
    //         num--;
    //     }
    //     cout<<endl;
    // }

    //14
    for(int i=1; i<=4; i++){
        for(int j=3; j>=i; j--){
            cout<<"-";
        }
        for(int k=1; k<=1; k++){
            cout<<"*";
        }
        for(int l=2; l<=i; l++){
            cout<<"-";
        }
        for(int n= 3; n<=i; n++){
            cout<<"^";
        }
        for(int m=2; m<=2; m++){
            cout<<"*";
        }
        cout<<endl;
    }




    return 0;


}