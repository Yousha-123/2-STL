#include<iostream>
using namespace std ;

int main() {
    int m,n ;
    cin >> m >> n ;
    int arr[m][n] ;

    for(int i=0 ; i<m ; i++) {
        for(int j=0 ; j<n ; j++){
            cin >> arr[i][j] ;
        }
    }

    for(int column=0 ; column<n ; column++) {
        if(column%2 == 0 ){
            for(int row=0 ; row < m ; row++){
                cout << arr[row][column] << " " ;
            }
        }
        else{
            for(int row = n-1 ; row>=0 ; row--){
                cout << arr[row][column] << " ";
            }
        }
        cout << endl ;
    }
}