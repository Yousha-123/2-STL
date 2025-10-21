#include<iostream>
#include<vector>
#include<algorithm>

using namespace std ;

void majorityElement(vector<int>& nums) {
        int n=nums.size() ;
        sort(nums.begin() , nums.end()) ;
        vector<int> k ;
        int i=0 ;
        while(i<n-1){
            int j=i+1 ;
            int count = 1 ;
            if(nums[i]==nums[j]){
                while( j < n && nums[i] == nums[j]){
                count++ ;
                j++ ;
                i++ ;
                }
            }
            else{
                i++ ;
            }
            if(count > n/3){
                k.push_back(nums[i]) ;
            }
        }
        for(int i=0 ; i<k.size() ; i++){
            cout << k[i] << "  " ;
        }
    }

int main(){

    vector<int> v ;
    v.push_back(0) ;
    v.push_back(2) ;
    v.push_back(3) ;
    
    majorityElement(v) ;
    return 0 ;
}