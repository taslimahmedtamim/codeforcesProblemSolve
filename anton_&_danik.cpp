#include<bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define endl "\n"

int main(){
    fastio;
    int n;
    cin>>n;
    string s;
    cin>>s;
    int countA=0;
    int countD=0;
    for(int i = 0; i<n; i++){
        if(s[i]=='A'){
            countA++;
        }
        if(s[i]=='D'){
            countD++;
        }
    }
    if(countA>countD){
        cout<<"Anton"<<endl;
    }
    else if(countA<countD){
        cout<<"Danik"<<endl;
    }
    else{
        cout<<"Friendship";
    }
    return 0;
}