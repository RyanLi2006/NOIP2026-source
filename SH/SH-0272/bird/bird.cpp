#include <bits/stdc++.h>
using namespace std;

#define int long long
const int MAXN=5e3+10;
const int MOD=1e9+7;

int c,T,n,p;
int a[MAXN]={};
int b[MAXN]={};

int qpow(int u,int v) {
	int res=1;
	while(v) {
		if(v & 1) res=res*u%MOD;
		u=u*u%MOD;
		v>>=1;
	}
	return res%MOD;
}

bool check() {
	for(register int i=1;i<=n;i++) {
		int l=min(i,b[i]),r=max(i,b[i]);
		for(register int j=l;j<=r;j++) {
			if(b[j]==0)
				return false;
		}
	}
	for(register int i=1;i<=n;i++) {
		for(register int j=i+1;j<=n;j++) {
			if(b[i]>=j && b[j]<=i) 
				return false;
		}
	}
	return true;
}

int dfs(int x,int sum) {
	if(x==n+1) {
		if(check()) {
			for(register int i=1;i<=n;i++) {
				cout<<b[i]<<" ";
			} 
			cout<<endl;
			return qpow(p,sum);
		}
		return 0;
	}
	int ans=0;
	for(register int i=0;i<=n;i++) {
		b[x]=i;
		ans=ans+dfs(x+1,sum+i);
		ans%=MOD;
	}
	return ans;
}

signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--) {
		cin>>n>>p;
		for(register int i=1;i<=n;i++) {
			cin>>a[i];
		}
		cout<<dfs(1,0)<<endl;
	}
	return 0;
}
