#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,P=1e9+7;
#define LL long long
int n,p,a[N],sum,c;
unordered_map<int,bool> mp;
LL ans,pw[N*N];
int hs()
{
	LL v=0;
	for(int i=1;i<=n;i++)
		v=v*(n+1)+a[i];
	return v;
}
void dfs()
{
	int b[17];
	c++;
	memcpy(b,a,sizeof b);
	for(int l=1;l<=n;l++)
		for(int r=l;r<=n;r++)
			for(int k=l;k<=r;k++)
			{
				for(int i=l;i<=r;i++)
					sum+=k-b[i],a[i]=k;
				int h=hs();
				if(!mp.count(h))
				{
					ans=(ans+pw[sum])%P;
					mp[h]=1;
					dfs();
				}
				for(int i=l;i<=r;i++)
					sum+=b[i]-k,a[i]=b[i];
			}
	c--;
}
void solve()
{
	cin>>n>>p;sum=0;
	mp.clear();
	for(int i=1;i<=n;i++)
		cin>>a[i],sum+=a[i];
	pw[0]=1;
	for(int i=1;i<=n*n;i++)
		pw[i]=pw[i-1]*p%P;
	ans=pw[sum];
	mp[hs()]=1;
	dfs();
	cout<<ans<<"\n";
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)
		solve();
	return 0;
}  
