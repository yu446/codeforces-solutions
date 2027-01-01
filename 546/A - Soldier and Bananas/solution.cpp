#include<iostream>
using namespace std;
int main(){
    int k, n, w;
    int bananas_cost= 0;
    cin>> k>> n>>w;
    for(int i =1; i<=w; i++){
        bananas_cost+= i;
    }
    bananas_cost= k* bananas_cost;
    int borrow = bananas_cost- n;
    if(borrow>0) cout<< borrow;
    else{
        cout<<0;
    }
    return 0;
}