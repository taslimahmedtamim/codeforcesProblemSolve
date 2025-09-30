#include<bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define endl "\n"

int main(){
    fastio;

    int n;
    cin>>n;
    vector<string>arr(n);
    for(int i = 0; i<n; i++){
        cin>>arr[i];
    }
    int count = 1;
    for(int i = 0; i<n-1; i++){
        if(arr[i]!=arr[i+1]){
            count++ ;
        }
    }
    cout<<count<<endl;
    return 0;
}