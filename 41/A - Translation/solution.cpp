#include <bits/stdc++.h>
#include<algorithm>;
using namespace std;
int main(){
    string s1;
    string s2;
    vector<int> s1_array;
    vector<int> s2_array;
    cin>> s1>>s2;
    for(int i =0; i< s1.size(); i++){
        s1_array.push_back(s1[i]);
    }
    for(int i =0; i< s2.size(); i++){
        s2_array.push_back(s2[i]);
    }
    reverse(s1_array.begin(), s1_array.end());
    if(s1_array== s2_array){
        cout<< "YES";
    } 
    else{
        cout<< "NO";
    }
    return 0;
    
}