#include <bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
    string d; cin >> d;
    if(d[0] == 'N') cout << 'S';
    else if(d[0] == 'S') cout << 'N';
    else if(d[0] == 'W') cout << 'E';
    else cout << 'W';

    if(d.length() > 1){
        if(d[1] == 'N') cout << 'S';
        else if(d[1] == 'S') cout << 'N';
        else if(d[1] == 'W') cout << 'E';
        else cout << 'W';
    }
	return 0;
}
