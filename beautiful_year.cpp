#include<bits/stdc++.h>
using namespace std;
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define endl "\n"

int main(){
    fastio;

    int n;
    cin>>n;
    while(1){
        n++;
        string s = to_string(n);
        unordered_set<char> ch (s.begin(), s.end());
        if(s.size()==ch.size()){
            cout<<n<<endl;
            break;
        }
    }
    return 0;
}