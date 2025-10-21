#include<iostream>
using namespace std ;

void merge(int arr1[] , int m , int arr2[] , int n , int arr3[]) {

    int i=0 , j= 0 ;
    int k=0  ;

    while(i<=m && j<=n) {
        if(arr1[i] < arr2[j] ) {
            arr3[k] = arr1[i] ;
            i++ ;
            k++ ;
        }
        else{
            arr3[k] = arr2[j] ;
            j++ ;
            k++ ;
        }
    }

    while(i<m) {
        arr3[k] = arr1[i] ;
        i++ ;
        k++ ;
    }

    while(j<n) {
        arr3[k] = arr2[j] ;
        j++ ;
        k++ ; 
    }
}

void print(int arr[] , int m){
    for(int i=0 ; i<m ; i++) {
        cout << arr[i] << " " ;
    }
}

int main() {
    int arr1[] = {1,3,4,6,7,9} ;
    int arr2[] = {2,5,8,10} ;
    int arr3[10] ;

    merge(arr1,6,arr2,4,arr3) ;
    print(arr3 , 10) ;
}