#include<bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define endl "\n"

int main(){
    fastio;

    int n;
    cin>>n;
    int s = n/5;
    
    if(n%5!=0){
        s++;
    }

    cout<<s<<endl;
    
    return 0;
}