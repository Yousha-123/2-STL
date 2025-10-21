#include<iostream>
#include<vector>

using namespace std ;

int main() {

    vector<int> v ;

    vector<int> a(5,1) ;

    vector<int> last(a) ;
    cout <<" print a "<< endl ;
    for(int i : a ) {
        cout << i << " " ;
    }
    cout << endl ;

    cout << " capacity -> " << v.capacity() << endl ; 

    v.push_back(1) ;
    cout << " capacity -> " << v.capacity() << endl ;

    v.push_back(2) ;
    cout << " capacity -> " << v.capacity() << endl ;

    v.push_back(3) ;
    cout << " capacity -> " << v.capacity() << endl ;

    cout << " elements at 1st index " << v.at(1) << endl ;

    cout << " front " << v.front() << endl ;
    cout << " back " << v.back() << endl ;

    cout <<"before pop " << endl ;
    for(int i : v ) {
        cout << i << " " ;
    }
    cout << endl ;

    v.pop_back() ;

    cout <<"after pop " << endl ;
    for(int i : v ) {
        cout << i << " " ;
    }
    cout << endl ;

    cout << "before clear size -> " << v.size() << endl ;
    v.clear() ;
    cout << "after clear size -> " << v.size() << endl ;

}