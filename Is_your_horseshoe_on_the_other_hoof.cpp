#include<bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define endl "\n"

int main(){
    fastio;

    map<int,int>m;
    int count = 0;
    for(int i = 0; i<4; i++)
        int t;
        cin>>t;
        m[t]++;
        if(m[t]>1){
            count++;
        }
    }
    cout<<count<<endl;

    return 0;
}