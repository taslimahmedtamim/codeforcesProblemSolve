#include<bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define endl "\n"

int main(){
    fastio;

    string s1,s2;
    cin>>s1>>s2;
    int length = s1.size();
    for(int i = 0; i<length; i++){
        s1[i]=tolower(s1[i]);
        s2[i]=tolower(s2[i]);
    }
    
    if(s1<s2){
        cout<<-1<<endl;
    }
    else if(s1>s2){
        cout<<1<<endl;
    }
    else{
        cout<<0<<endl;
    }
    return 0;
}