#include <bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
    int x, y; cin>>x>>y;
    set<pair<int,int>> s;
    for(int i=1; i<=6; i++){
        for(int j=1; j<=6; j++){
            if(i+j >= x){
                pair<int,int> p;
                p.first=i; p.second=j;
                s.insert(p);
            }
            if(abs(i-j) >= y){
                pair<int,int> p;
                p.first=i; p.second=j;
                s.insert(p);
            }
        }
    }
    printf("%.12f\n", (double)s.size()/36);
	return 0;
}
