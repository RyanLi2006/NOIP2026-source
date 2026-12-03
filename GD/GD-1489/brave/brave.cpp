#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,tt;
int main(){
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> tt;
	while(tt--){
		int n,q;
		cin >> n >> q;
		vector<int> a(n+1);
		for(int i=1;i<=n;i++) cin >> a[i];
		vector<int> x(n+1);
		for(int i=1;i<=n;i++) cin >> x[i];
		while(q--){
			ll b,y,r;
			cin >> b >> y >> r;
			vector<bool> vis(n+1);
			vector<bool> go(n+1);
			ll t=r,zb=y,ss=b;
			bool zfx=1;
			while(t){
				if(zfx){
					int pos=upper_bound(x.begin()+1,x.end(),zb)-x.begin();
					if(pos>n) break;
					int nxt=x[pos];
					if(t>=(nxt-zb)){
						t-=(nxt-zb);
						zb=nxt;
						if(!vis[pos]&&go[pos]) break;
						go[pos]=1;
						if(vis[pos]) continue;
						if(ss>=a[pos]){
							ss+=a[pos];
							vis[pos]=1;
						}else zfx=0;
					}else break;
				}else{
					int pos=lower_bound(x.begin()+1,x.end(),zb)-x.begin()-1;
					if(pos>n||pos<1) break;
					int nxt=x[pos];
					if(t>=(zb-nxt)){
						t-=(zb-nxt);
						zb=nxt;
						if(!vis[pos]&&go[pos]) break;
						go[pos]=1;
						if(vis[pos]) continue;
						if(ss>=a[pos]){
							ss+=a[pos];
							vis[pos]=1;
						}else zfx=1;
					}else break;
				}
			}cout << ss << ' ';
		}cout << '\n';
	}
	return 0;
}
