#include<iostream>
#include<deque>

using namespace std ;
int main() {
    deque<int> d ;

    d.push_back(1) ;
    d.push_front(2) ;
    d.push_front(3) ;
    d.push_front(4) ;
    d.push_back(5) ;

    cout << "at first position " << d.at(1) << endl ;
    for(int i : d ) {
        cout << i << " " ;
    } cout << endl ;

    cout << "front " << d.front() << endl ;
    cout << "back " << d.back() << endl ;

    cout << "empty or not "  << d.empty() << endl ;

    cout << "before erase " << d.size() << endl ;
    d.erase(d.begin() , d.begin()+1) ;    
    cout << "after erase " << d.size() << endl ;

    d.pop_front() ;
    cout << endl ;
    for(int i : d ){
        cout<< i << " " ;
    }
}