#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x*f;
}
bool mbs;
const int maxn=200;
const int mod=1e9+7;
#define ll long long
inline ll qpow(ll a,ll b){ll res=1;for(;b;a=a*a%mod,b>>=1) if(b&1) res=res*a%mod;return res;}
ll fw,T,n,p,a[maxn],b[maxn],ans;
vector<int> rec[maxn];
inline void chk(){
	for(int s=0;s<(1<<n);s++){
		int f=1;
		for(int i=1;i<=n;i++) if(((s>>(i-1))&1)&&a[i]!=b[i]) f=0;
		if(!f) continue;
		for(int i=1;i<=n;i++) rec[i].clear();
		for(int i=1;i<=n;i++){
			if((s>>(i-1))&1) for(int j=1;j<=n;j++) rec[j].push_back(i);
			else rec[b[i]].push_back(i);
		}
		for(int i=1;i<=n;i++) sort(rec[i].begin(),rec[i].end());
		for(int i=1;i<=n&&f;i++){
			for(int j=1;j<=n&&f;j++){
				for(int x11=0;x11<rec[i].size()&&f;x11++){
					for(int x22=x11+1;x22<rec[i].size()&&f;x22++){
						for(int y11=0;y11<rec[j].size()&&f;y11++){
							for(int y22=y11+1;y22<rec[j].size()&&f;y22++){
								if(rec[i][x11]<=rec[j][x22]&&rec[i][x22]<=rec[j][y22]) f=0;
								if(rec[i][x11]<=rec[j][x22]&&rec[i][x22]<=rec[j][y22]) f=0;
							}
						}
					}
				}
			}
		}
		if(f){
			ll sum=0;
			for(int i=1;i<=n;i++) sum+=b[i];
			ans=(ans+qpow(p,sum))%mod;
			return;
		}
	}
}
void dfs(ll now){
	if(now>n) return chk(),void();
	for(int i=0;i<=n;i++) b[i]=now,dfs(now+1);
}
inline void solve(){
	n=read(),p=read();
	for(int i=1;i<=n;i++) a[i]=read();
	dfs(1),cout<<ans<<'\n';ans=0;
}
bool mbt;
int main(){
//	cerr<<(&mbs-&mbt)/1024.0/1024.0<<endl;
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	fw=read(),T=read();
	while(T--) solve();	
	return 0;
}
