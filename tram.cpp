#include<bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define endl "\n"

int main(){
    fastio;

    int n;
    cin>>n;
    int c = 0, max = 0;
    for(int i = 0; i<n; i++){
        int a,b;
        cin>>a>>b;
        c-=a;
        c+=b;
        if(c>max){
            max = c;
        }
    }
    cout<<max<<endl;
    return 0;
}