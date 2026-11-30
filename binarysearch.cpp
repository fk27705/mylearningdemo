# include<iostream>
using namespace std;
int main(){
    int arry[]={ 1 ,4 ,6 ,7,12 };
    int n=5 , ans=0;
    int target=4 , st=0 , end=n-1;
    while(st<=end){
          int mid=(st+end)/2;
          if(arry[mid]>target){
            end=mid-1;
          }
          else if(arry[mid]<target){
            st=mid+1;
          }
          else{
               ans=mid;
               break;
          }
    }
    cout<< ans << endl;
}