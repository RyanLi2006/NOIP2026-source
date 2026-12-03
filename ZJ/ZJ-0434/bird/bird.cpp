#include <bits/stdc++.h>
#define ED cerr<<'\n';
#define TS cerr<<"I AK IOI\n";
#define cr(x) cerr<<x<<'\n';
#define cr2(x,y) cerr<<x<<" "<<y<<'\n';
#define cr3(x,y,z) cerr<<x<<" "<<y<<" "<<z<<'\n';
#define cr4(x,y,z,w) cerr<<x<<" "<<y<<" "<<z<<" "<<w<<'\n';
#define ull unsigned long long
#define ll long long
#define fi first
#define se second
#define pii pair<int,int>
using namespace std;
const int N=18,M=(1<<16)+5,INF=1e9,mod=1e9+7;
int c,t,n,p;
int a[N];

inline ll qpow(ll x,int y) {
	ll res=1;
	while(y) {
		if(y&1) res=res*x%mod;
		x=x*x%mod,y>>=1;
	}
	return res;
}

namespace subtask1 {
	
	const int M=7*7*7*7*7*7*2;
	int vis[M],tmc=0;ll ans=0;
	
	int get(array<int,6> s) {
		int v=0;
		for(int i=0;i<n;++i) {
			v=v*(n+1)+s[i];
		}
		return v;
	}
	
	void dfs(array<int,6> s) {
		int v=get(s);
		if(vis[v]==tmc) return;
		vis[v]=tmc;int sm=0;
		for(int i=0;i<n;++i) {
			sm+=s[i];//cerr<<s[i]<<" ";
		}//ED
		ans=(ans+qpow(p,sm))%mod;
		for(int x=0;x<n;++x) {
			array<int,6> ts=s;
			for(int l=x;l>=0;--l) {
				ts[l]=x+1;
				for(int r=x;r<n;++r) {
					ts[r]=x+1,dfs(ts);
				}
				for(int r=x;r<n;++r) {
					ts[r]=s[r];
				}
			}
		}
	}
	
	void Main() {
		++tmc,ans=0;array<int,6> b;//TS
		for(int i=0;i<n;++i) b[i]=a[i+1];
		dfs(b),printf("%lld\n",ans);
	}
}

namespace subtask2 {
	ll f[M],pw[N],sm[N];
	
	void Main() {
		pw[0]=sm[0]=1;
		for(int i=1;i<=n;++i) {
			pw[i]=pw[i-1]*p%mod;
			sm[i]=(sm[i-1]+pw[i])%mod;
		}
		f[0]=1;
		for(int i=1;i<=n;++i) {
			int all=(1<<(i-1));
			for(int j=0;j<all;++j) {
				f[j|all]=f[j];
				int p=j?((1<<__lg(j))+1):0;
				f[j]=f[j]*(sm[i]-sm[p]+mod)%mod;
			}
			all=(1<<i);
			for(int j=0;j<i-1;++j) {
				for(int k=0;k<all;++k) {
					if((k>>j)&1) {
						int to=k^(1<<j);
						f[to]=(f[to]+f[k]*pw[i])%mod;
					}
				}
			}
			//cr2("qwq",f[1])
		}
		printf("%lld\n",f[0]);
	}
}

void sol() {
	scanf("%d%d",&n,&p);
	int opA=1;
	for(int i=1;i<=n;++i) {
		scanf("%d",&a[i]);
		if(a[i]!=i) opA=0;
	}
	if(n<=6) {
		subtask1::Main();
	}
	else if(opA&&n<=16) {
		subtask2::Main();
	}
}

signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	//cr((int)pow(7,9))
	scanf("%d%d",&c,&t);
	while(t--) {
		sol();
	}
	return 0;
}
/*
1 3
1 1
1
2 1
1 2
6 1
1 2 3 4 5 6
*/
