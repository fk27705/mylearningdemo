#include <iostream>
#include <cmath>
#include <climits>
#include <algorithm>
using namespace std;

// int main() {
// int n=50;
// int count=2;
// while( count <=n){
//     if(count%2==0){
//     cout << count << endl ;}
//     count++;

// }
//  int n=10;
//  int sum=0;
// while(i<=10){
// sum= sum +i;
//     i++;
// }
// cout<< "sum is: " << sum;
// return 0;
// for(int i=1; i<=n ; i++ ){
//     sum= sum + i;
//     cout << "sum is : "<< sum << endl;
// }
// int n=9;
// bool isprime=true;
// for(int i=2;i<=n-1 ; i++) {
//      if (n%i==0){
//         isprime = false;
//         break;
//     }
// }
// if(isprime==false){
//     cout<<"non prime"<< endl;
// }else{
//     cout<< "prime" << endl;
// }
// return 0;
// int n=15;
// int sum=0;
// for(int i=1; i<=n ; i++){
//     if(i%3==0){
//         sum+=i;
//     }
// }
// cout << "f sum is :"<< sum ;
// return 0;
// int n=4;//factorial prb
// int fact=1;
// for(int i =1; i<=n ; i++){
//     fact*=i;
// }
 ////cout<<" n fact is :"<< fact<< endl;
 //return 0;
//  int n=4;//squre pattern 
//  for(int i=1; i<=n;i++){
//  for(int i=1; i<=n;i++){
// cout<< ' '<< i ;
//      }
//      cout<< " " << endl;
//  } 
// int n=5; ch squre pattern
// for(int i =1 ; i<=n ; i++){
//     char ch='A';
//     for(int j=0 ; j<=n ; j++){ 
//         cout<< ' '<< ch;
//         ch+=1; 

//     }
//     cout<< ' '<< endl;
// }
// int n=4;// ch pattern and also turn into num pattern 
// char ch='A';
 
// for(int i =1 ; i<n ; i++){
//     for(int j=1; j<n ; j++){
//         cout << ' '<< ch;
//         ch+=1;
//     }
//     cout<< endl;
// }
// return 0;
// int n=4;
// for(int i=1; i<=n; i++){
//     for(int j=1 ; j<i+1; j++){
//         cout << ' '<<j ;
//     }
// cout<< ' '<<endl;
// }
// int n=4;
// for( int i=1; i<=4; i++ ){
//     for(int j=1; j<i+1;j++){
//         cout<< '*' ;//i dila i print hoto

//     }
//     cout << endl;
// int n=7;
// int num=1;
// for( int i =1 ; i<=n ; i++){
//     for (int j=1 ; j<i+1 ; j++){
//         cout<< ' '<<num ;
//         num+=1;
//     }
//     cout <<' '<< endl;
// }
// int n=10;  PIRAMID
// for ( int i=1; i<=n; i++){
//      for (int j=1; j<=n-i; j++ ){
//          cout<< ' ';
//      }
//     for(int k=1;  k<=i ; k++  ){
//         cout<< k  ;
//     }
//     for( int z=i-1 ;z >0 ; z--   ){
//         cout<< z;
//     }
//     cout <<' '<< endl;
// }
// int n=4; # diamond
// for(int i=1; i<=n; i++){
//     for(int j=1;j<=n-i; j++){
//         cout<<' ';
//     }
//     for(int j=1; j<=1; j++){
//         cout<< '*';
//     }
//     for(int j=1; j<2*(i-1); j++){
//         cout << ' ';
//     }
//     for(int j=1; j<=1; j++){
//         if(i!=1)
//         cout<<'*';
//     }
//     cout<< endl;
// }
// for(int i=1; i<=3; i++){
//     for(int j=1;j<=i; j++ ){
//         cout<<' ';
//     }
//     for(int j=1; j<=1; j++){
//         cout<< '*';
//     }
//     for(int j=0;j<=n-2*i;j++){
//         cout<< ' ';
//     }
//     for(int j=1; j<=1; j++){
//         if(i!=3)
//         cout<<'*';
//     }
//     cout<<endl;
// }
// }
//    int x;
//    cout<< "enter value of x= " ;
//    cin>>x;
//    for(int i=1 ; i<=x; i++){
//     if(i%2==0){
//         cout<< i << "even" << endl;
//     }
//     else{
//         cout<< i << "odd" << endl;
//     }
//    }
//    return 0;
// int x=58392 , sum=0;
// for(int i=1; i<=x; i++){
//     sum=sum+ x%10;
//     x=x/10;
//     if(sum==27){
//         break;
//     }
// }
//    cout<< "sum is :"<< sum;
// int main(){
//     int  a ;
//     cin>>a ;
//     if(a>0){
//         cout<< "positive";
//         if(a%2==0){
//             cout<< "even";

//         }
//         else{
//             cout<< "odd";
//         }
//     }
//     else if(a<0){
//         cout<< "negetive ";
//           if(a%2==0){
//             cout<< "even";

//         }
//         else{
//             cout<< "odd";
//         }

//     }
//     else{
//         cout << "0" << endl;
//     }

// }
// int main(){
    // int n;
    // cin>> n;
    // int sum=0;
    // for( int i=1; i<=n ; i++){
    //     if(i%2==0){
    //         sum+=1;
    //     }

    // }
    // cout << "total even num is :"<< sum << endl;
    // int n;
    // cin>> n;
    // // int reverse= 0;
    // while(n>0){
    //         int digit= n%10;
    //         reverse= reverse*10 + digit ;
    //         n= n/10;
    // }
    // cout << reverse << endl;
    // return 0;
    // for( int i=0 ; i<n ; i++){
    //      for( int j=0 ; j<n ; j++){
    //     cout<< "*";
    // }
    // cout<< endl;
    // }
    // for(int i=0 ; i< n ;i++){
    //     for(int j=0 ; j<=i ; j++){
    //        cout<< "*" ;
    //     }
    //     cout << endl;
    // }
    // int n ;
    // cin>>n ;
    // for(int i=0 ; i< n ;i++){
    //     for( int j=0; j<n-i ; j++){
    //         cout << "*" ;
    //     }
    //     cout<< endl;
    // }
    //   int n ;
    //   cin>>n ;
        //  for(int i=0 ; i< n ;i++){
        //      for (int j=0 ; j<n-i-1 ; j++){
        //          cout << " ";
        //      }
        //     for( int j=0 ; j<=i ; j++){
        //         cout << "*";
        //     }
        //  cout<< endl;
        //      }
        // for( int i=0 ; i < n ; i++){
        //     for(int j=1 ; j<i+1 ; j++ ){
        //       cout <<" ";
        //     }
        //     for(int k=0 ; k<n-i ; k++){
        //         cout << "*";
        //     }
        //     cout<< endl;
        // }
        // int n;
        // cin>> n;
        //  for(int i=0 ; i< n ;i++){
        //     for(int j=0 ; j<=i ; j++){
        //   cout<< "*" ;
        // }
        //    cout << endl;
        //  }
        //  for(int i=1 ; i<= n-1 ; i++ ){
        //     for(int j=1; j<=n-i ; j++){
        //         cout<< "*";
        //     }
        //     cout<< endl;
        //  }
        
//         int n;
//         cin>> n;
//         for(int i=1 ; i<=n-1 ; i++){
//          for(int j=0 ; j<1 ; j++  ){
//           cout << "* ";
//          }
//          if(i==1){
//          for(int k=0 ;k<=n-2*i; k++ ){
//           cout<< "* ";
//          }
//         }
//           for(int p=0 ; p <n-2-0*i ; p++){
//           if(i==1){
//             continue;
//           }
//           cout<<"  ";
//          }
//          for(int l=0 ; l<1-i*0 ; l++ ){
//           if(i==1){
//             continue;
//           }
//           cout <<"* ";
//          }
//          cout<< endl;
//           }
//           for( int i=1; i<=1 ; i++){
//             for(int j=1 ; j<=n; j++ ){
//               cout << "* ";
//             }
//           }
// }
// int n;      /// important logic    ************
// cin >> n;

// for(int i = 1; i <= n; i++){
                                                                                                    
//     for(int j = 1; j <= n; j++){

//         if(i == 1 || i == n || j == 1 || j == n){
//             cout << "* ";
//         }
//         else{
//             cout << "  ";
//         }
//     }

//     cout << endl;
// }
// }


// int n ;
// cin>> n;
// for( int i=1 ; i<=n ; i++){
//     for( int j=1 ; j<=n ; j++){
//         cout << i*j << " " ;
//     }
//     cout<< endl;
// }

// int maxnum(int a , int b , int c){
//     if(a>b && a>c){
//         return a;
//     }
//     else if( b>a && b>c){
//         return b;
//     }
//     else {
//         return c ;
//     }
// }
// int main(){
//     int maxn= maxnum( 5 , 6 , 7) ;
//     cout<< maxn;
// }
// int main(){
//     int x;
//     cin>> x;
//     int count=0;
//     for(int i =0; i<x ; i++){
//         if(pow(2,i)==x){
//             count++;
//         }
//     }
//     if(count==1){
//         cout<< "true";
//     }
//     else{
//         cout<< "falsa";
//     }
//     return 0;
// }
//*********sorting algo */
// void sorting(int arr[] , int n){
//     for(int i=0 ; i<n ; i++){
//         bool issw=false;
//         for(int j=0 ; j<n-1-i ; j++){
//             if(arr[j]>arr[j+1]){
//                swap(arr[j] , arr[j+1]);
//                issw=true;
//             }
//         }
//         if(!issw){
//                 return;
//             }
//     }
// }
// void sorting(int arr[] , int n){
//     for(int i=0 ; i<n-1 ; i++){
//         int minindex=i;
//         for(int j=i+1 ; j<n ; j++){
//              if(arr[minindex]>arr[j]){
//                  minindex=j;
//              }
//         }
//         swap(arr[i] , arr[minindex]);
                                                                     
//     }
// }
// int main(){
//     int arry[]={ 4 , 2 , 1,5 , 100 , 122  , 3 , 40 };
//     int n=sizeof(arry)/sizeof(arry[0]);
//     sorting(arry ,n);
//     for(int i=0 ; i<n ; i++){
//         cout<< " "<< arry[i];
//     }
//     return 0;
// }
int main(){
    
}




