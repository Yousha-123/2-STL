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

    cout << "Enter the target " ;
    int target ;
    cin >> target ;

    int strow = 0 ;
    int endcolumn = n-1 ;

    while(endcolumn >=0 && strow < m){
        if(target == arr[strow][endcolumn]){
            cout << " target element is present " ;
            break;
        }
        else if(target > arr[strow][endcolumn]){
            strow++ ;
        }
        else{
            endcolumn-- ;
        }
    }
    return 0 ;
}