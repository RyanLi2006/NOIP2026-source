#include<bits/stdc++.h>
#define int long long
#define pr pair<int,int>
#define tr tuple<int,int,int>
#define fi first
#define se second
using namespace std;
const int N=5005,mod=1e9+7;
int cc,t,n,p,a[N],b[N],c[N],d[N],pw[N],res;
inline bool check(){
	for(int i=1;i<=n;i++){
		if(b[i]==i)b[i]=-1;
	}
	while(1){
		for(int i=1;i<=n;i++)c[i]=b[i];
		for(int i=1;i<=n;i++){
			if(~b[i]){
				if(~b[b[i]])continue;
				int l=i,r=b[i];
				if(l>r)swap(l,r);
				bool f=1;
				for(int j=l;j<=r;j++){
					if(b[j]!=b[i]&&~b[j]){
						f=0;
						break;
					}
				}
				if(f)b[i]=-1;
			}
		}
		bool f=0;
		for(int i=1;i<=n;i++){
			if(b[i]!=c[i]){
				f=1;
				break;
			}
		}
		if(!f)break;
	}
	for(int i=1;i<=n;i++){
		if(b[i]!=a[i]&&~b[i])return 0;
	}
	return 1;
}
void dfs(int x) {
	if(x==n+1){
		for(int i=1;i<=n;i++)b[i]=d[i];
		if(check()){
			int t=1;
			for(int i=1;i<=n;i++)(t*=pw[d[i]])%=mod;
			(res+=t)%=mod;
		}
		return;
	}
	int lf=bool(a[x]);
	for(int i=lf;i<=n;i++){
		d[x]=i;
		dfs(x+1);
	}
}
inline void solve(){
	res=0;
	cin>>n>>p;
	pw[0]=1;
	for(int i=1;i<=n;i++)pw[i]=pw[i-1]*p%mod;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(1){
		dfs(1);
		cout<<res<<'\n';
		return;
	}
}
signed main(){
#ifndef XYZ
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
#endif
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>cc>>t;
	while(t--)solve();
	return 0;
}

