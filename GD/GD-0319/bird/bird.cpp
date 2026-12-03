#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const ll inf=1e18;
void chkmin(ll &x,ll y){ if(x>y) x=y; }
void chkmin(int &x,int y){ if(x>y) x=y; }
const int N=5005,mod=1e9+7;
int C,n,p,a[N];
ll pw[N];
//int c[N][N];
namespace brt{
	map<vector<int>,bool>mp;
	vector<int>now;
	ll res=0;
	void dfs(){
		if(mp.count(now)) return ; mp[now]=1;
		ll sum=1;
		for(int i=1;i<=n;i++) sum=sum*pw[now[i]]%mod;
//		printf("* ");
//		for(int i=1;i<=n;i++) printf("%d ",now[i]); puts("");
		(res+=sum)%=mod;
		vector<int>tmp=now;
		for(int i=1;i<=n;i++)
			for(int l=1;l<=i;l++)
				for(int r=i;r<=n;r++){
					for(int k=l;k<=r;k++) now[k]=i;
					dfs(),now=tmp;
				}
	}
	void solve(){
		now.resize(n+1);
		for(int i=1;i<=n;i++) now[i]=a[i];
		res=0,dfs(),printf("%lld\n",res),mp.clear();
	}
}
namespace ss{
	ll f[N][N],g[N][N][2];
	void solve(){
		for(int i=1;i<=n;i++) f[i+1][i]=1,f[i][i]=1,g[i][i][0]=g[i][i][1]=1;
		for(int len=2;len<=n;len++)
			for(int i=1;i+len-1<=n;i++){
				int j=i+len-1; g[i][j][0]=g[i][j][1]=f[i][j]=0;
				for(int k=i;k<=j;k++){
					(g[i][j][0]+=f[i+1][k-1]*pw[k]%mod*g[k][j][0])%=mod;
					(g[i][j][1]+=f[i+1][k-1]*pw[i]%mod*g[k][j][1])%=mod;
				}
				for(int k=i;k<=j;k++)
					(f[i][j]+=(g[i][k][0]+g[i][k][1])*f[k+1][j])%=mod;
			}
		printf("%lld\n",f[1][n]);
	} 
}
void Mutsumi(){
	scanf("%d%d",&n,&p);
	for(int i=pw[0]=1;i<=n;i++)
		scanf("%d",a+i),pw[i]=pw[i-1]*p%mod;
	if(n<=6) brt::solve();
	else if(C==4||C==5||C==10||C==12||C==13||C==20||C==21) ss::solve();
	else ss::solve();
}
ll qp(ll x,int y){ ll res=1; for(;y;y>>=1,x=x*x%mod) if(y&1) res=res*x%mod; return res; }
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T=1; scanf("%d%d",&C,&T);
	while(T--) Mutsumi();
	return 0;
}
