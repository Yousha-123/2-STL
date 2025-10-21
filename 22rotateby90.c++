#include<iostream>
using namespace std ;

int main(){
    int m,n ;
    cin >> m >> n ;
    int arr[m][n] ;
    for(int i=0 ; i<m ;i++){

        for(int j=0 ; j<n ; j++){
            cin >> arr[i][j] ;
        }
    } 

    cout << endl ;
    for(int i=0 ; i<m ; i++){
        for(int j=0 ; j<=i ; j++){
            swap(arr[i][j],arr[j][n-1-i]) ;
        }
    }
    
    for(int i=0 ; i<m ;i++){
        for(int j=0 ; j<n ; j++){
            cout << arr[i][j] << " ";
        }
        cout << endl ;
    } 
}