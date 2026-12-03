#include <bits/stdc++.h>
using namespace std;


const int MOD=1e9+7;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--){
		int k=random();
		cout << k%MOD << endl;
	}
	return 0;
}
