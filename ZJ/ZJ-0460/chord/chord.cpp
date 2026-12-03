#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll c, t, a, b, de;

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin >> c >> t;
	while(t --){
		cin >> a >> b;
		if(a < b) swap(a, b);
		de = a - b;
		if(de == 1){
			cout << a * b << "\n";
			continue;
		}
		for(int x = 0;x <= de;x ++){
			ll nb = x + b;
			if(de % nb == 0){
				cout << (nb + de) << "\n";
				break;
			}
			else if(nb % de == 0){
				cout << nb * nb / de + nb << "\n";
				break;
			}
		}	
	}
	return 0;
}
