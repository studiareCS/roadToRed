#include <bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
    long long int n, w;
    cin >> n >> w;
    long long int d[n], v[n];
    for(int i=0; i<n; i++){
        cin >> d[i] >> v[i];
    }
    long long int max = 0;
    for(int m=0; m<int(1<<n); m++){
        long long int sumV = 0;
        long long int sumD = 0;

        for(int i=0; i<n; i++){
            if((m>>i)&1){
                sumV += v[i];
                sumD += d[i];
            }
        }
        if(sumV <= w){
            if(sumD > max){
                max = sumD;
            }
        }
    }
    cout << max;
	return 0;
}
