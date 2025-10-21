#include<iostream>
using namespace std ;

int length(char name[]) {
    int length = 0 ;
    for(int i=0 ; name[i]!='\0' ; i++) {
        length++ ;
    }
    return length ;
}

char toLowercase(char ch){
    if(ch>='a' && ch <= 'z') {
        return ch ;
    }
    else {
        char temp = ch - 'A' + 'a' ;
        return temp ;
    }
}

void reverse(char name[] , int n) {
    int i= 0 ;
    int j= n - 1 ;

    while(i<=j) {
        swap(name[i],name[j]) ;
        i++ ;
        j-- ;
    }

    for(int i=0 ; i< n ; i++) {
        cout << name[i] ;
    }
}

bool palindrome(char name[] , int n) {
    int st = 0 ;
    int end = n-1 ;

    while(st<=end) {
        if(toLowercase(name[st])!=toLowercase(name[end])){
            return 0 ;
        }
        else {
            st++ ;
            end-- ;
        }
    }
    return 1 ;
}

int main() {

    char name[20] ;

    cout << "enter your name " ;
    cin >> name ;

    cout << " Your name is " ;
    cout << name << endl ;

    cout << "length of the string is " << length(name) << endl ;

    int n=length(name) ;
    reverse(name,n) ; 
    cout << endl ;

    cout<<palindrome(name,n) << endl ;

    cout << "CHARACTER is " << toLowercase('b') << endl ;
    cout << "CHARACTER is " << toLowercase('B') << endl ;

    return 0 ;
}