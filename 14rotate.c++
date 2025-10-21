#include<iostream>

using namespace std ;

void rotate(int arr[] , int k) {
    int temp[5] ;

    for(int i=0 ; i<5 ; i++) {
        temp[(i+k)%5] = arr[i] ;
    }

    arr = temp ;

    for(int i=0 ; i<5 ; i++) {
        cout << arr[i] << " " ;
    }
    cout << endl ;
}

int main() {
    int arr[] = {1,2,3,4,5} ;
    int k=2 ;

    rotate(arr,k) ;

    for(int i=0 ; i<5 ; i++) {
        cout << arr[i] << " " ;
    }

}