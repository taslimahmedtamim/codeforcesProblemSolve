#include<bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define endl "\n"

int main(){
    fastio;

    int t,count=0;
    cin>>t;
    while(t--){
        int a, b;
        cin>>a>>b;
        if(b-a>=2){
            count++;
        }
        
    }
    cout<<count<<endl;
    return 0;
}