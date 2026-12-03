#include <bits/stdc++.h>
#define MAXN 5007
using ll = long long;
using namespace std;
const int mod = 1e9+7;
int n,p;
int a[MAXN];
ll pw[MAXN];
void solve(){
	cin>>n>>p; 
	set<vector<int>> s;
	for(int i=1;i<=n;i++)cin>>a[i];
	pw[0]=1;
	for(int i=1;i<=n;i++)pw[i]=pw[i-1]*p%mod;
	vector<int> v(n,0); for(int i=0;i<n;i++)v[i]=a[i+1];
	s.insert(v);
	queue<vector<int>> q; q.push(v);
	ll ans = 0;
	while(!q.empty()){
		vector<int> now = q.front(); q.pop();
		ll c = 1;
		for(int i : now)c = c*pw[i]%mod;
		ans = (ans+c)%mod;
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				for(int x=l;x<=r;x++){
					vector<int> nxt = now;
					for(int i=l-1;i<=r-1;i++)nxt[i]=x;
					if(!s.count(nxt)){
						s.insert(nxt);
						q.push(nxt);
					}
				}
			}
		}
	}
	cout<<ans<<"\n";
}
int main(){
#ifndef SVK
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	int c,T; cin>>c>>T;
	while(T--)solve();
	return 0;
}