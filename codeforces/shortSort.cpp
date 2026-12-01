#include <bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);

    int t; cin>>t;
    while(t--){
        string s; cin>>s;
        int o=3;
        if(s[0] != 'a') o--;
        if(s[1] != 'b') o--;
        if(s[2] != 'c') o--;
        if(o == 0) cout << "NO\n";
        else cout <<"YES\n";
    }
	return 0;
}
