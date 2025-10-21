#include<iostream>
#include<vector>

using namespace std ;

vector<int> reverse(vector<int> v) {
    int st = 0 ;
    int end = v.size()-1 ;
    while(st<=end){
        swap(v[st],v[end])  ;
        st++ ;
        end-- ;
    }
    return v ;
}
void print(vector<int> v ) {
    for(int i=0 ; i<v.size() ; i++) {
        cout << v[i] << " " ;
    }
}

int main() {
    vector<int> v ;

    v.push_back(4) ;
    v.push_back(2) ;
    v.push_back(7) ;
    v.push_back(6) ;
    v.push_back(3) ;


    vector<int> ans = reverse(v) ;

    print(ans) ;
}