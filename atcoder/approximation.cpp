#include <bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
    int a, b; cin >> a >> b;
    if(abs((1.0*a/b - a/b)) < abs((1.0*a/b - a/b - 1))) cout << a/b;
    else cout << a/b + 1;
	return 0;
}
