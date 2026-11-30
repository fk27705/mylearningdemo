#include <iostream>
#include <climits>
#include <algorithm>
#include <vector>
using namespace std;
// int main(){(BASIC)
//     int marks[10]={10,79,6,86,76,5,4,6,7,9};
//     cout<< marks[5];
// }
// int main(){
//     int numbers=7;
//     int marks[numbers];
//     for(int i=0; i<numbers; i++){
//     cin>> marks[i];
//     }
//     for(int i=0; i<numbers; i++){
//     cout<< marks[i]<< endl;
//     }
// }
// int main(){
//     int x=6;
//     int marks[]={23 , 24 , 35 , 12, 8 ,1 };
//     int smallest = INT_MAX;
//     for( int i=0; i<x;i++){
//         if(marks[i]<smallest){
//             smallest=marks[i];
//         }
//     }
//     cout<< smallest ;
// }
// int main(){
//     int size=5;
//     int smallest =INT_MAX;
//     int marks[]={23 , 8 , 35 , 12, 8  };
//     for( int i=0; i<size;i++){
//         if(marks[i]<smallest){
//             smallest=marks[i];
//         }
//     }
//     for(int j=0;j<size; j++){
//             if (smallest==marks[j]){
//             cout<<' '<<j;
//     }
// }
// return 0;
// }
// void arrayupdate(int marks[],int size){
//     for(int i=0; i<size;  i++){
//         marks[i]=2*marks[i];
//         cout<< ' '<<marks[i];
//     }
// }
// int main(){
//     int arry[]={4 , 6 , 8};
//     arrayupdate(arry , 3);
//     }
// int main(){
//     int aize=2;
//     int arry[]={4 , 6 , 8};
    
//     for(int i=aize; i>=0;i--){
//         cout<<' '<< arry[i];
//     }
//     return 0;
//     }
// void reverseArray(int arr[], int sz) {
// 	int start = 0;
// 	int end = sz - 1;
// 	while (start < end) {
// 		int tmp = arr[start];
// 		arr[start] = arr[end];
// 		arr[end] = tmp;
// 		start++;
// 		end--;
// 	}
// }
 	// int main() {
	// int arr[] = {1, 2, 3, 4, 5, 6, 8, 9};
	// int sz = sizeof(arr) / sizeof(arr[0]);
	// reverseArray(arr, sz);
 	// for (int i = 0; i < sz; ++i) {
	// 	cout << ' ' << arr[i];
    // }
 	// return 0;
//  }







	// int main() {
    //         int arry[]={ 2, 5, 7, 7 ,9, 110, 1 , 20 , 1 , 250};
	// 		int smallest =INT_MAX;
	// 		int biggest = int INT_MIN;
	// 		int size= sizeof(arry)/ sizeof(arry[0]);
	// 		for(int i=0 ; i<size ; i++){
    //            if(arry[i]< smallest){
	// 			smallest= arry[i];
	// 		   }
	// 		}
	// 		for(int i=0 ; i<size ; i++){
    //            if(arry[i]> biggest){
	// 			biggest= arry[i];
	// 		   }
	// 		}
	// 		cout<< "smallest is:" << smallest << endl;
	// 		cout<< "biggest is:" << biggest << endl;
	// 		return 0;
	//   }
//  int lenearscr(int arry[] , int size , int target){
// 	for(int i=0 ; i <size ; i++){
// 		if(arry[i]== target){
// 			return i;
// 		}
// 	}
// 	return -1;
	 
//  }
//  int main(){
// 	int arry[]={ 1 ,2, 3 ,4 ,5, 7 ,9, 10};
// 	int size = 8;
// 	int target= 2;
// 	cout<< lenearscr(arry , size , target) << endl;
// 	return 0;
//  }
// void revarry(int arry[] , int size ){  ******** rev aray
//          int start = 0;
// 		 int end = size-1;
// 		 while(start< end){
//                swap(arry[start] , arry[end]);
// 			   start++ ;
// 			   end--; 		
// 			 }
// }
// int main(){
// 	   int arry[]={1 , 2 , 3 , 4 , 5 , 6 , 7 };
// 	   int size=sizeof(arry) / sizeof(arry[0]);
// 	   revarry(arry , size);
// 	   for( int i=0 ; i< size ; i++){
// 		cout<< arry[i] ;
// 	   }
// }
// int main(){    ********************************very important ************
// 	int arry[]={ 1, 4 ,6,7 ,78};
// 	    int; minin=0;
// 		int maxin=0;
// 		int size= sizeof(arry)/ sizeof(arry[0]);
// 		for( int i=0 ; i< size ; i++ ){
// 			if( arry[i]< arry[minin]){
// 				minin=i;
// 			}
// 			if( arry[i]> arry[maxin]){
// 				maxin=i;
// 			}
// 		}
// 		swap( arry[minin], arry[maxin] );
// 		for( int i=0 ; i< size ; i++){
// 			cout << " "<< arry[i];
// 		}
// }
// int main(){      ******************IMP*******************
// 	int arry[]={ 1, 2, 2 , 3 ,5 ,3 ,1};
// 	int size= sizeof(arry)/ sizeof(arry[0]);
// 	int vmax=0;
//     for( int i=0 ; i< size ; i++){
// 		int unique =i;
// 		int count =0;
// 		for( int j=0; j<size ; j++){
// 			if(arry[unique]== arry[j]){
//                 count++;
// 			}
// 	    }
// 	if( count ==1){
//                vmax=unique;
// 			}
// 		}
// 	cout<< arry[vmax];
// }
// int main(){
// 	int arry1[]={ 1, 2, 3 ,4};
// 	int arry2[]={ 2,2, 3, 5 ,6 };
// 	int size= sizeof(arry1)/ sizeof(arry1[0]);
//     for( int i=0 ; i< size ; i++){
// 		int count=0;
// 		int common =i;
// 		for(int j=0 ; j< 5 ; j++){
// 			if( arry2[j]==arry1[common]){
//                count++;
// 			   if(count==1){
// 				cout<< arry1[common];
// 			   }
// 			}
// 		}
// 	}
// }
// int main(){
// 	vector<int> vec={1 ,2 ,3};
// 	cout<< vec[0];
// }



//********start algo and problem  */



// int main(){
// 		int arry[]={1 , 2, 3, 4};
// 	int size=4;
// 	for(int i=0; i< size ; i++){
// 		for( int j=i; j<size ; j++){
// 			for(int k=i ; k<=j; k++){
// 				cout<< arry[k];
// 			}
// 			cout<<" ";
// 		}
// 		cout<< endl;
// 	}
// }

//*********brute force  */

// int main(){
// 	int arry[]={3 , -4 ,5 ,4 ,-1 , 7 ,-8};
// 	int size=7;
// 	int maxsum=INT_MIN;
// 	for(int i=0 ; i<size ;i++){
// 		int sum=0;
// 		for(int j=i ;j< size ; j++){
//             sum+=arry[j];
// 			maxsum=max(maxsum , sum);
// 		}
// 	}
// 	cout<< maxsum;
// }

//*******kadans algo */
//  int main(){
// 		int arry[]={3 , -4 ,5 ,4 ,-1 , 7 ,-8};
// 		int size=7;
// 		int maxsum=INT_MIN;
// 		int sum=0;
//     for(int i=0; i<size ; i++){
// 		sum+=arry[i];
// 		maxsum=max(maxsum , sum);
// 		if(sum<0){
// 			sum=0;
// 		}
// 	}	
// 	cout<< maxsum;	
// }
//****************my logic= brite force lol************
// class Solution {
// public:
//     int majorityElement(vector<int>& nums) {
//         int size = nums.size();
//         int index = 0;
//         start:
//         int count=0;
//         for(int i=0 ; i<size ; i++){
//             if(nums[index]==nums[i]){
//                 count++;
//             }
//         }
//         if(count> size/2){
//             return{nums[index]};
//         }
//         else{
//             index++;
//             goto start;
//         }
//     }
// };

// pairsum********
// int main() {

//     vector<int> arry = {1, 2, 4, 6, 8};

//     int target = 10;
//     int size = arry.size();

//     int i = 0;
//     int j = size - 1;

//     while (i < j) {

//         int sum = arry[i] + arry[j];

//         if (sum < target) {
//             i++;
//         }
//         else if (sum > target) {
//             j--;
//         }
//         else {
//             cout << i << " " << j << endl;
//             break;
//         }
//     }

//     return 0;
// }
//************water max capacity problem * brute force/
// class Solution {
// public:
//     int maxArea(vector<int>& height) {
//         int n=height.size();
//         int ans=0;
//     for(int j=0; j<n ;j++){
//         int maxheight=height[j];
//         for(int i=0 ; i<n ;i++){
//             int height1=height[i];
//             if(j!=i && height[j]<=height[i] ){
//             int maxarea= height[j]*abs(i-j);
//                ans=max(ans , maxarea);
//             }
//         }
//     }
//     return{ans};
// }
// };
// int main(){
// 	vector<int> nums={1,-2,3,-2};
//     int n=nums.size();
// 	int ans=INT_MIN;
//         vector <int> cirarry;
//         for(int i=0; i<2*n-1 ;i++){
//             if(i>n-1){
//                 cirarry.push_back(nums[i-n]);
//             }
//             else{
//                 cirarry.push_back(nums[i]);
//             }
//         }
// 		int sum=0;
//         for(int i=0 ; i< cirarry.size(); i++){
//             if(i>n-1){
//                 sum=sum+cirarry[i]-cirarry[i-n];
//             }
//             else{
//                 sum+=cirarry[i];
//             }
//             ans=max(ans , sum);
//             if(sum<0){
//                 sum=0;
//             }
//         }
// 		cout<< ans;
// 	}
// int main(){
// 	vector <int> set;
// 	set.push_back(1);
// 	set.push_back(2);
// 	set.push_back(3);
// 	set.push_back(4);
// 	set.pop_back();
//     cout<< set.size() << endl;
//     cout<< set[2] << endl;
// }
#include <iostream>
using namespace std;

#include <bits/stdc++.h>
using namespace std;

bool main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> nums(n);

        for (int i = 0; i < n; i++) {
            cin >> nums[i];
        }
        if(n==1){
            return yes;
        }
       int count=0;
       int st=0 , end=n-1;
       while(st<end){
        if(nums[st]<nums[end]){
            end--;
        }
        else if(nums[st]>nums[end]){
            swap( nums[st] ,nums[end]);
            st++;
            count++;
        }
       }
    }

    return count==1 ? yes : no;
};