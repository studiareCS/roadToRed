#include <bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
    long long int x, y, l, r, a, b;
    cin >> x >> y >> l >> r >> a >> b;
    long long int ans = 0;
    for(int i=a+1; i<=b; i++){
        if(l<i && i<=r) ans += x;
        else ans += y;
    }
    cout << ans;
	return 0;
}
