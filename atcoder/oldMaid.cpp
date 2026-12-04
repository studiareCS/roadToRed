#include <bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
    int n, a, sum=0; cin>>n;
    set<int> s;
    for(int i=0; i<n; i++){
        cin>>a;
        if(s.find(a) != s.end())
            s.erase(a);
        else
            s.insert(a);
    }
    for(int e: s) sum += e;
    cout << sum;
	return 0;
}
