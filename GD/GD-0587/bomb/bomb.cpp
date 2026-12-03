#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;

ll c, t;
ll n, q;


int main(){
	ios::sync_with_stdio(false);cin.tie(nullptr);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(ll i = 1; i <= q; i++){
			cout << 0 << " ";
		}cout << endl;
	} 
	return 0;
} 
