#include<iostream>
#include<vector>
using namespace std;
    int findKthPositive(vector<int>& arr, int k) {
        int st =0;
           int end = arr.size()-1;
           
        

           while(st<=end){
            int mid=st+(end-st)/2;
            int m = arr[mid]-(mid+1);
            if(m<k){
                         st=mid+1;
            }
            else{
                end = mid-1;
            }
           }
           return st + k;
    }
