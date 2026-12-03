#include<bits/stdc++.h>
using namespace std;
int c,t,fi;
int p[500010];
int fg[500010];
bool vis[500010];
long long kis[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while(t--){
		long long n,q,y,b,r;
		cin >> n >> q;
		for(int i=1;i<=n;i++) cin >> p[i];
		for(int i=1;i<=n;i++) cin >> fg[i];
		while(q--){ 
			memset(vis,0,sizeof vis);
			memset(kis,0,sizeof kis);
			fi=1;
			cin >> b >> y >> r;
			if(y>fg[n]){
				if(q) cout << b << " ";
				else cout << b;
				continue;
			}
			int zb=upper_bound(fg+1,fg+n+1,y)-fg;
			while(r){
				if(kis[zb]>=3) break;
				if(abs(fg[zb]-y)>r) break;
				r-=abs(fg[zb]-y);
				if(b>=p[zb]){
					vis[zb]=1;
					b+=p[zb];
					y=fg[zb];
					while(vis[zb] && zb<=n && zb>=1) zb=zb+fi;
					if(zb>n || zb<1) break;
				}
				else{
					kis[zb]++;
					fi=-fi;
					y=fg[zb];
					zb=zb+fi;
					while(vis[zb] && zb<=n && zb>=1) zb=zb+fi;
					if(zb>n || zb<1) break;
				}
			}
			if(q) cout << b << " ";
			else cout << b;
		}
		cout << '\n';
	}
	return 0;
}

