#include<bits/stdc++.h>
#define int long long
#define MUBIAO ios_base::sync_with_stdio(0);
#define APIO cin.tie(0);
#define mod 1000000007
#define inf 1e18
#define frein freopen("bird.in","r",stdin);
#define freout freopen("bird.out","w",stdout);
#define pii pair<int,int>
#define popcount(x) __builtin_popcount(x)
using namespace std;
const int maxn=1e6+10;

int l[maxn],r[maxn],n,q,p[maxn],a[maxn],tmp[maxn],ans=0,pw[maxn],P,c,t; string s; bitset<maxn> vis;

map<string,bool> mp;

void check(){
	s.clear(); int sum=1;
	for(int i=1;i<=n;i++)tmp[i]=a[i];
	for(int i=n;i;i--)
		for(int j=l[i];j<=r[i];j++)tmp[j]=p[i];
	for(int i=1;i<=n;i++)s+=(tmp[i]+'0'),sum=(sum*pw[tmp[i]])%mod;
	cout<<s<<endl;
	if(mp.find(s)==mp.end())mp[s]=true,(ans+=sum)%=mod;
}

void dfs(int dep){
	if(dep==n+1)return check();
	l[dep]=r[dep]=0,dfs(dep+1);
	for(int L=1;L<=p[dep];L++)
		for(int R=p[dep];R<=n;R++)
			l[dep]=L,r[dep]=R,dfs(dep+1);
}

void Solve(){
	cin>>n>>P,pw[0]=1,ans=0,vis.reset();
	for(int i=1;i<=n;i++)pw[i]=pw[i-1]*P%mod;
	for(int i=1;i<=n;i++)cin>>a[i];
	mp.clear();
	for(int i=1;i<=n;i++)p[i]=i;
	do dfs(1); while(next_permutation(p+1,p+1+n));	
	cout<<ans<<endl;
}

signed main(){
	frein freout
	MUBIAO APIO
	cin>>c>>t;
	while(t--)Solve();
	return 0;
}
/*
0 1
2 2
1 2
*/