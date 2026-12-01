#include <bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        int a[n];
        int min=10, minI;
        for(int i=0; i<n; i++){
            cin>>a[i];
            if(a[i] < min){
                min=a[i];
                minI=i;
            }
        }
        a[minI]++;
        long long int res = 1;
        for(int i=0; i<n; i++){
            res *= a[i];
        }
        cout << res << endl;

    }
	return 0;
}
