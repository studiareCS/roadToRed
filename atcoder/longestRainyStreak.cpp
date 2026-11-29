#include <bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);

    int n; cin >> n;
    string s; cin >> s;
    int max = 0, a = 0;
    for(int i = 0; i < n; i++){
        if(s[i] == 'R'){
            a++;
        }else{
            if(max < a) max = a;
            a=0;
        }
    }
    if(max < a) max = a;
    cout << max;
	return 0;
}
