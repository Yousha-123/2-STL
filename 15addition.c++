#include<iostream>
using namespace std ;

int addition(int arr1[] , int arr2[] , int m , int n) {
    int i = m - 1 ;
    int j = n - 1 ; 
    int carry = 0 ;
    int arr3[m] ;
    int k = m-1 ;

    while(i>=0 && j>=0) {
        int val1 = arr1[i] ;
        int val2 = arr2[j] ;

        int sum = val1 + val2 + carry ;
        arr3[k] = sum%10 ;
        carry = sum/10 ;
        k-- ; 
        i-- ;
        j-- ;
    }
    while(i>=0) {
        int val1 = arr1[i] ;
        int sum = val1 + carry  ;

        arr3[k] = sum%10 ;
        carry = sum/10 ;
        i-- ;
        k-- ;
    }
    while(j>=0){
        int val1 = arr2[j] ;
        int sum = val1 + carry ;
        
        arr3[k] = sum%10 ;
        carry = sum/10 ;
        j-- ;
        k-- ;
    }
    for(int i=0 ; i<m ; i++) {
        cout << arr3[i] << " " ;
    }
}

int main() {
    int arr1[] = {1,2,3,4,6,3} ;
    int arr2[] = {7,8,9,5} ;

    addition(arr1 , arr2 ,  6 ,4) ;
    }