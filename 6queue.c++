#include<iostream>
#include<queue>

using namespace std ;

int main() {
    queue<string> q ;

    q.push("Mirza") ;
    q.push("Yousha") ;
    q.push("Raza") ;

    cout << " top element " << q.front() << endl ;
    q.pop() ;
    cout << "  top element " << q.front() << endl ;

    cout << " size after pop " << q.size() << endl ;
    
}