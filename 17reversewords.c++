#include<iostream>
#include<algorithm> 

using namespace std ;
 
int main(){ 
    string s ;
    cin >> s ;
    int l= 0 ;
    int r = 0 ;
    for(int i=0 ; i<s.length() ; i++) {
        if(s[i] = ' '){
            reverse(s.begin()+l , s.begin()+r) ;
            l=r+1 ;
            r=l ;
        }
        else{
            r++ ;
        }
    }
    cout << s ;
    return 0 ;
    }