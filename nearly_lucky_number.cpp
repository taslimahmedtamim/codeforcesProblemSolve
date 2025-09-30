#include<bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define endl "\n"

int main(){
    fastio;

    long long n;
    cin>>n;
    int count = 0;
    while(n>0){
        int r = n%10;
        if(r==4 || r==7){
            count++; 
        }
        n = n/10;
    }
    if(count==4 || count==7){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
    return 0;
}