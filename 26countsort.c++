#include<iostream>
#include<vector>
#include<limits.h>

using namespace std ;

void countsort(vector<int> &v) {
    int n = v.size() ;

    //find max  element 
    int max_ele = INT_MIN ;
    for(int i=0 ; i<n ; i++){
        max_ele = max(max_ele , v[i]) ;
    }

    //create the freq array 
    vector<int> freq(max_ele+1 , 0) ;
    for(int i=0 ; i<n ; i++){
        freq[v[i]]++ ;
    }

    //calculate cumulative freq 
    for(int i=1 ; i<=max_ele ; i++){
        freq[i] += freq[i-1] ;
    }

    vector<int> ans(n) ;
    //calculate the sorted array 
    for(int i=n-1 ; i>=0 ; i--){
        ans[--freq[v[i]]] = v[i] ;
    }

    //copy back ans to original array 
    for(int i=0 ; i<n ; i++){
        v[i] = ans[i] ;
    }
}

int main(){
    int n ;
    cin >> n ;
    vector<int>a(n) ;

    for(int i=0 ; i<n ; i++){
        cin >> a[i] ;
    }

    countsort(a) ;
    for(int i=0 ; i<n ; i++){
        cout << a[i] << "  " ;
    }
}