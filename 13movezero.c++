#include<iostream>
using namespace std ;

int main() {
    int arr[] = {0,1,2,0,3,0} ;

    int nonzero = 0 ;

    for(int i=0 ; i<6 ; i++){
        while(arr[i]!=0){
            swap(arr[i],arr[nonzero]) ;
            nonzero++ ;
        }
    }

    for(int i=0 ; i<6 ; i++) {
        cout<< arr[i] << " " ;
    }
}