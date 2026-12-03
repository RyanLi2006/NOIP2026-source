#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1000000007,mod1=100003,che=131;
int kskbl,T;
int n,P,a[5010],ANS;
bool mp[100010];
int ksm(int a,int b,int p)
{
	int ans=1%p,res=a%p;
	while(b)
	{
		if(b&1)
		{
			ans=ans*res%p;
		}
		res=res*res%p;
		b>>=1;
	}
	return ans;
}
int hhash()
{
	int res=0;
	for(int i=1;i<=n;i++)
	{
		res=(res*che+a[i])%mod1;
	}
	return res;
}
void dfs()
{
	int ha=hhash();
	if(mp[ha]) return;
	mp[ha]=1;
	int ks=0;
	int ua[5010];
	for(int i=1;i<=n;i++)
	{
		ua[i]=a[i];
		ks+=a[i];
//		cout<<a[i]<<" ";
	}
//	cout<<'\n';
	ANS=(ANS+ksm(P,ks,mod))%mod;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=i;j++)
		{
			for(int k=i;k<=n;k++)
			{
				for(int l=j;l<=k;l++)
				{
					a[l]=i;
				}
				dfs();
				for(int l=j;l<=k;l++)
				{
					a[l]=ua[l];
				}
			}
		}
	}
	return;
}
void solve()
{
	ANS=0;
	for(int i=0;i<=100003;i++) mp[i]=0;
	cin>>n>>P;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	dfs();
	cout<<ANS<<'\n';
	return;
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>kskbl>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
