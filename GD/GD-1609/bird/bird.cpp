#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5010,B=1609,P=1e9+7;
int a[N],n,p,ans,pw[N];set<int>s;
bool ins()
{
	int x=0,sum=0;
	for(int i=1;i<=n;i++)x=(x*B+a[i])%P,sum=sum+a[i];
	if(s.count(x))return 1;
//	for(int i=1;i<=n;i++)cout<<a[i]<<' ';cout<<'\n';
	s.insert(x);ans=(ans+pw[sum])%P;
	return 0;
}
void dfs(int xx)
{
	if(xx==10000)return;int b[17];
//	for(int i=1;i<=n;i++)cout<<a[i]<<' ';cout<<'\n';
	for(int l=1;l<=n;l++)for(int r=l;r<=n;r++)
	{
		for(int i=l;i<=r;i++)b[i]=a[i];
//		if(a[1]==3&&a[2]==3&&a[3]==3&&l==2&&r==2)cout<<"111"<<'\n';
		for(int x=l;x<=r;x++)
		{
//			if(a[1]==3&&a[2]==3&&a[3]==3&&l==2&&r==2&&x==2)cout<<"111"<<'\n';
			for(int i=l;i<=r;i++)
				a[i]=x;
			if(ins())continue;
			dfs(xx+1);
		}
		for(int i=l;i<=r;i++)a[i]=b[i];
	}
}
void solve()
{
	cin>>n>>p;ans=0;s.clear();
	pw[0]=1;for(int i=1;i<=2*n*n;i++)pw[i]=pw[i-1]*p%P;
	for(int i=1;i<=n;i++)cin>>a[i];
	ins();
	dfs(1);
	cout<<ans<<'\n';
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
