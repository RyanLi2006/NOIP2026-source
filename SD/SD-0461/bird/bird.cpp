#include<bits/stdc++.h>
#define cute_fzj_kuai_ruarua ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;
const int N=5e3+10,P=1e9+7; 
int n,p;
int a[N],b[N];
int mx[N],mi[N];
int ksm(int a,int b){int res=1;for(;b;b>>=1,a=1ll*a*a%P)if(b&1)res=1ll*res*a%P;return res;}
int ans;
map<int,int> hs;
map<pair<pair<int,int>,int> ,int> mp;
void dfs(int x)
{
	int t=0; 
	for(int i=1;i<=n;i++) t=t*10+b[i];
	if(hs.find(t)!=hs.end()) return ;
	hs[t]=1;
	int sum=0;
	for(int i=1;i<=n;i++) sum+=b[i];
	ans=(1ll*ans+ksm(p,sum))%P;
//	for(int i=1;i<=n;i++) cerr<<b[i]<<" ";
//	cerr<<endl;
//	return ;
	for(int i=1;i<=n;i++)
	{
		for(int j=i;j<=n;j++)
		{
			for(int k=i;k<=j;k++)
			{
				pair<pair<int,int> ,int> t=make_pair(make_pair(i,j),k);
				if(mp.find(t)!=mp.end()) continue;
				mp[t]=true;
				int c[10];
				for(int t=i;t<=j;t++) c[t]=b[t]; 
				for(int t=i;t<=j;t++)
					b[t]=k;
				dfs(x+1);
				mp[t]=false;
				for(int t=i;t<=j;t++) b[t]=c[t];
			}
		}
	}
}
void solve()
{
	hs.clear();mp.clear();
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>b[i];
	dfs(1);
	cout<<ans<<endl;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cute_fzj_kuai_ruarua;
	int C,T;
	cin>>C>>T;
	while(T--) solve(); 
	return 0;
}

