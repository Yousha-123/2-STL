#include<iostream>

using namespace std  ;

int main(){
    int m,n ;
    cin >> m >> n ;
    int arr[m][n] ;

    for(int i=0 ; i<m ; i++) {
        for(int j=0 ; j<n ; j++){
            cin >> arr[i][j] ;
        }
    }
    
    int strow = 0 , endrow = m-1 ;
    int stcolumn = 0 , endcolumn = n-1 ;
    int count = 0 ;
    int total = m*n ;

    while(count < total){

        for(int i=stcolumn ; i<=endcolumn ; i++){
            cout << arr[strow][i] << "  ";
            count++ ;
        }
        
        strow++ ;

        for(int i=strow ; i<=endrow ; i++){
            cout << arr[i][endcolumn] << "  ";
            count++ ;
        }

        endcolumn-- ;
        
        for(int i=endcolumn ; i>=stcolumn ; i--){
            cout << arr[endrow][i] << "  ";
            count++ ;
        }
        endrow-- ;

        for(int i=endrow ; i>=strow ; i--){
            cout << arr[i][stcolumn] << "  ";
            count++ ;
        }
        stcolumn++ ;
    }
    return 0 ;
}