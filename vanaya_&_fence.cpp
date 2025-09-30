#include<bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define endl "\n"

int main(){
    fastio;

    int n,h;
    cin>>n>>h;
    vector<int>arr(n);
    int sum = 0;
    for(int i = 0; i<n; i++){
        cin>>arr[i];
        if(arr[i]<=h){
            sum = sum + 1;
        }
        else{
            sum = sum + 2;
        }
    }
    cout<<sum<<endl;
    return 0;
}