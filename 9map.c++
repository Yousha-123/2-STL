#include<iostream>
#include<map>
#include<vector>

using namespace std ;

int main() {
    // map<int,string> m ;
    // m[1] = "Mirza" ;
    // m[3] = "Yousha" ;
    // m[2] = "Raza" ;

    // m.insert({5,"kashif"}) ;
    // cout<< "before erase " << endl ;
    // for(auto i : m) {
    //     cout<< i.first << " " << i.second << endl ;
    // }

    // cout << "finding it -> " << m.count(5) << endl ;

    // m.erase(3) ;
    // cout<< "after erase " << endl ;
    // for(auto i : m) {
    //     cout<< i.first << " " << i.second<<endl ;
    // }

    // auto it = m.find(5) ;

    // for(auto i=it ; i!=m.end() ; i++) {
    //     cout << (*i).first << endl ;
    // }

    map<string , int> directory ;

    directory.insert(make_pair("shaan" ,56588)) ;

    directory["naman"] = 3876 ;
    directory["animesh"] = 74529 ;
    directory["ritu"] = 562625 ;

    for(auto element : directory){
        cout << "Name - " << element.first << endl ;
        cout << "Phone no. - " << element.second << endl ;
    }

    map<string , int > :: reverse_iterator itr ;
    for(itr = directory.rbegin() ; itr != directory.rend() ; itr++){
        cout <<itr->first << "--" << itr->second << endl ;
    }

    int n ;
    cin >> n ;
    vector<int> input(n) ;

    for(int i=0 ; i<n ; i++){
        cin >> input[i] ;
    }

    map<int , int> m ;
    for(int i=0  ; i<n ; i++){
        m[input[i]]++ ;
    }

    int sum = 0 ;

    for(auto pair : m){
        // if(pair.second > 1){
        //     sum += pair.first ;
        // }
        cout << pair.first << " :->  " << pair.second << endl ;
    }

    cout << sum ;
}