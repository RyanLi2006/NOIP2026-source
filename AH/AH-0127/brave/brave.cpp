#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e6+5;
ll c,t, a[N], p[N];
map<ll, ll> mp;
bool vis[N];
int main(){
    freopen("brave.in","r", stdin);
    freopen("brave.out","w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >>t;
	while(t--){
		ll n, q;
		cin >> n >> q;
		for(int i=1; i<=n; ++i){
			cin >> a[i];
		}
		for(int i=1; i<=n; ++i){
			cin >> p[i];
			mp[p[i]]=a[i];
		}
		for(int i=1; i<=q; ++i){
			ll b, y, r, now, k=1;
			cin >> b >> y >> r;
			now=y;
			memset(vis, 0, sizeof vis);
			for(int i=1; i<=r; ++i){
				now+=k;
				if(mp[now]!=0&&!vis[now]){
					if(mp[now]>b) k=!k;
					else b+=mp[now],vis[now]=true;
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	return 0;
}
