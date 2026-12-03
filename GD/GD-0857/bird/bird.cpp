#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+10,mod=1e9+7;
int C,T,n,p;
int a[N],b[N];
ll ans;
ll pw(ll a,ll b) {
	ll res=1;
	while(b) {
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void dfs(int x) {
	if(x>n) {
		int cnt=0;
		for(int i=1; i<=n; i++) {
			if(a[i]==b[i]) continue;
			if(i!=b[i] && i==b[b[i]]) return;
		}
		for(int i=1; i<=n; i++) cnt+=b[i];
		ans=(ans+pw(p,cnt))%mod;
		return;
	}
	b[x]=a[x];
	dfs(x+1); 
	for(int i=1; i<=n; i++) {
		if(i==a[x]) continue;
		b[x]=i;
		dfs(x+1);
	}
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--) {
		ans=0;
		scanf("%d%d",&n,&p);
		for(int i=1; i<=n; i++)
			scanf("%d",a+i);
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
/*
0 999
3 1
2 1 0

*/
