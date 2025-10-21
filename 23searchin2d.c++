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

    int st = 0 ;
    int end = m*n-1 ;

    while(st <= end){
        int mid = end + (st-end)/2 ;
        int element = arr[mid/n][mid%n] ;

        if(element == target) {
            cout << "yes target is present " ;
            break ;
        }

        else if(element < target){
            st = mid + 1 ;
        }

        else {
            end = mid -1 ;
        }
    }
    return 0 ;
}