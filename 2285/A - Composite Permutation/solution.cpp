#include <iostream>
#include <vector>
using namespace std;
 
int main()
{
    int t;
    cin>> t;
    while(t--){
        int n;
        cin>> n;
        if( n >= 4){
            vector<int> p(n+1, 0);
            p[1]= 4;
            p[2]= 3;
            p[3]= 2;
            p[4]= 1;
 
            for(int i = 5; i <= n; i++){
            p[i]= i;
        }
            for(int i =1; i<=n; i++){
                    cout<< p[i];
               if(i==n){
                cout << '
';
               }
               else{
                cout<< ' ';
 
               }
            }
        }else{
        cout<< "-1
";
        }
    }
    return 0;
}