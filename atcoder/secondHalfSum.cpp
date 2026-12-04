#include <bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
    int n; cin >> n;
    int sum=0, a, p=1;
    for(int i=1; i<=n; i++){
        cin >> a;
        if(i==(n/2)+p){
            sum += a;
            p++;
        }
    }
    cout <<sum;
	return 0;
}
