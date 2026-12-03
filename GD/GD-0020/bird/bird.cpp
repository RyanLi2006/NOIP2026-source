#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5000+5,mod=1e9+7;
inline int ksm(int a,int b){int cnt=1;while(b){if(b&1)cnt=cnt*a%mod;a=a*a%mod;b>>=1;}return cnt;}
int C,n,p;vector<int>a;
map<vector<int>,int>mp;
void dfs(vector<int>a){
	if(mp.count(a))return ;mp[a]=1;
	for(int x=0;x<n;x++)for(int l=0;l<=x;l++)for(int r=x;r<n;r++){
		vector<int>nw=a;
		for(int i=l;i<=r;i++)nw[i]=x+1;
		dfs(nw);
	}
}
int f[18][(1<<16)+5],fc[1000];
inline void solve1(){
	memset(f,0,sizeof f);
	f[0][0]=1;
	fc[0]=1;for(int i=1;i<=n*n+n;i++)fc[i]=fc[i-1]*p%mod;
	for(int i=0;i<n;i++)for(int S=0;S<(1<<n);S++)if(f[i][S]){
		for(int T=S;;T=(T-1)&S){
			int w=__builtin_popcount(T),v=fc[w*(i+1)];
			(f[i+1][(S^T)|(1<<i)]+=f[i][S]*v)%=mod;
			if(!T)break;
		}
		for(int j=i+1;j>=1&&!(S>>j-1&1);j--){
			for(int T=S;;T=(T-1)&S){
				int w=__builtin_popcount(T),v=fc[w*(i+1)+j];
				(f[i+1][S^T]+=f[i][S]*v)%=mod;
				if(!T)break;
			}
		}
	}
	cout<<f[n][0]<<"\n";
}
inline void solve2(){
	static int f[17][17][(1<<16)+5];
	memset(f,0,sizeof f);
	f[0][0][0]=1;
	fc[0]=1;for(int i=1;i<=n*n*2;i++)fc[i]=fc[i-1]*p%mod;
	for(int i=0;i<n;i++)for(int p=0;p<=i;p++)for(int S=0;S<(1<<n);S++)if(f[i][p][S]){
		if(S==0){
			(f[i+1][p][1<<i]+=f[i][p][0])%=mod;
			for(int j=i+1;j>p;j--){
				(f[i+1][p][0]+=f[i][p][0]*fc[j])%=mod;
			}
			if(a[i]<=p){
				(f[i+1][i+1][0]+=f[i][p][0]*fc[a[i]])%=mod;
			}
		}else{
			for(int T=S;;T=(T-1)&S){
				int w=__builtin_popcount(T),v=fc[w*(i+1)];
				(f[i+1][p][(S^T)|(1<<i)]+=f[i][p][S]*v)%=mod;
				if(!T)break;
			}
			for(int j=i+1;j>p&&!(S>>j-1&1);j--){
				for(int T=S;;T=(T-1)&S){
					int w=__builtin_popcount(T),v=fc[w*(i+1)+j];
					(f[i+1][p][S^T]+=f[i][p][S]*v)%=mod;
					if(!T)break;
				}
			}
		}
	}
	int res=0;
	for(int i=0;i<=n;i++)(res+=f[n][i][0])%=mod;
	cout<<res<<"\n";
}
inline void solve(){
	cin>>n>>p;
	a.resize(n);
	for(int i=0;i<n;i++)cin>>a[i];
	if(C==3)return solve1();
	if(4<=C&&C<=9)return solve2();
	mp.clear();dfs(a);
	int ans=0;map<int,int>vl;
	for(auto [v,d]:mp){
		int res=0;
		for(int x:v)res+=x;//,cout<<x<<" ";cout<<"\n";
		vl[res]++;
		// (ans+=ksm(p,res))%=mod;
	}
	int lst=0;
	for(auto [v,r]:vl){
		(ans+=ksm(p,v)*r)%=mod;
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	int T;cin>>C>>T;while(T--)solve();
}