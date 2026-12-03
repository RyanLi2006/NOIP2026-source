#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=1e9+7,MAXN=5050;
ll qpow(ll p,ll x){
	ll res=1;
	while(p){
		if(p&1)res=(res*x)%mod;
		x=(x*x)%mod;
		p>>=1;
	}
	return res;
}
int n;
ll p;
ll ans,a[MAXN],b[MAXN];
bool vis[MAXN];
void dfs(int x){
	if(x==n+1){
		ll s=0,k=0;
		for(int i=1;i<=n;i++){
			k=k*(n+1)+a[i];
			s+=a[i];
		}
		if(vis[k]){
			return;
		}
		vis[k]=true;
		for(int i=1;i<=n;i++){
			cout<<a[i]<<" ";
		}
		cout<<endl;
		ans+=qpow(s,p);
		return;
	}
	int b[MAXN];
	dfs(x+1);
	for(int l=1;l<=x;l++){
		for(int r=x;r<=n;r++){
			for(int i=l;i<=r;i++){
				b[i]=a[i];
				a[i]=x;
			}
			dfs(x+1);
			for(int i=l;i<=r;i++){
				a[i]=b[i];
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		memset(vis,false,sizeof(vis));
		for(int i=1;i<=n;i++)cin>>a[i];
		ans=0;
		if(c==1||c==2){
			dfs(1);
			cout<<ans<<endl;
		}
	}
	return 0;
}
/*
0 3
1 1
0

2 1
0 0

3 1
0 0 0

0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
