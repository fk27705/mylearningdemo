#include<bits/stdc++.h>
using namespace std;
int main(){
    // string s;
    // s+='a';
    // s+='b';
    // s+='c';
    // cout << s ;
    // string b = " fahim ";
    // b+=' ';
    // b+="khan";
    // cout << b.size()  <<  b << " " <<  b[2] <<" " << b[5]; 
//     vector<int> a={ 1 ,2 ,3,4};
//     for(int val:a){
//         cout<< val << " ";
//     }
//     cout<< endl;
//     return 0;
// }
    bool needpre( vector<int>& nums ,int  n , int i){
        for(int j=0 ; j <=i-1 ; j++){
            if(nums[j]!=nums[i]){
            return true;
            }
        }
     return false;
    }
    bool needsuf( vector<int>& nums , int n , int i){
        for(int j=i+1 ; j <n ; j++){
            if(nums[j]!=nums[i]){
            return true;
            }
        }
     return false;
    }
    int main(){
        vector<int> nums={3 , 4 , 4, 5 , 4 , 4 , 3};
       int n= nums.size();
        int i=1 ,j=i-1 , k=i+1;
        long long op=INT_MAX;
        while(i < n){
          long long  curop=0;
            if(needpre(nums , n , i)){
                curop+=i*nums[i];
            }
            if(needsuf(nums , n , i)){
                curop+= (n-i-1)*nums[i];
            }
            op= min( op , curop);
        }
        cout << op << endl;;
    }
}