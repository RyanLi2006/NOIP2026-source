#include<bits/stdc++.h>
#define ar array<int,10>
#define mod 1000000007 
#define int long long
using namespace std;
int t,n,p,f[5005],g[5005][2],pw[13000005],s[5005];
bool vis[5005][5005];
void add(int&a,int b){a+=b;if(a>=mod)a-=mod;}
signed main(){
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>t>>t;
	while(t--){
		cin>>n>>p,pw[0]=1;
		for(int i=1;i<=n*(n+1)/2;i++)pw[i]=pw[i-1]*p%mod;
		map<array<int,10>,int>mp;
		array<int,10>a;queue<ar>q;
		for(int i=0;i<10;i++)a[i]=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		q.push(a);int ans=0;
		while(!q.empty()){
			auto u=q.front();q.pop();if(mp.count(u))continue;mp[u]=1;
			int c=1;for(int i=1;i<=n;i++)for(int j=1;j<=u[i];j++)c=c*p%mod;ans=(ans+c)%mod;
			for(int i=1;i<=n;i++)for(int j=i;j<=n;j++){
				for(int k=i;k<=j;k++){
					auto v=u;
					for(int l=i;l<=j;l++)v[l]=k;
					q.push(v);
				}
			}
		}
		cout<<ans<<"\n";
	}
}
