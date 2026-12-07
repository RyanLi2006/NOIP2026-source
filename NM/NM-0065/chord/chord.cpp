#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
int c, t;
ll a, b, mns, x, a1;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin>>c>>t;
	for(int r = 0; r < t; r++){
		ll m, n;
		cin>>m>>n;
		a = min(m, n);
		b = max(m, n);
		if(b % a == 0){
			cout<<b<<endl;
			continue;
		}
		if(b - a == 1){
			cout<<a * b<<endl;
			continue;
		}
		mns = b - a;
		int i = 1;
		while(1){
			mns *= i;
			if(mns >= b){
				x = mns - b;
				a1 = a + x;
				if(mns % a1 == 0){
					cout<<mns<<endl;
					break;
				}
			}
			i++;
		}
	}
	
	return 0;
}
