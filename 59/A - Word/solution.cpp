#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>> s;
    int upper=0;
    int lower =0;
    for(int i =0; i<s.size(); i++){
        if(s[i]== tolower(s[i])){
            lower++;
         }
         else{
            upper++;
         }
    }
    if(lower>upper){
        for(char c:s){
            cout<< (char)tolower(c);
        }
    }
    else if(lower<upper){
        for(char c:s){
            cout<< (char)toupper(c);
    }
}
    else{
        for(char c:s){
            cout<< (char)tolower(c);
        }
 
    }
    return 0;
 
}