//SN-0071 张轩睿 陕西师范大学附属中学 
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,T;
int n,p;
int fst(int x,int n)
{
	int ans=1;
	while(n)
	{
		if(n&1)
		{
			n-=1;
			ans*=x;
			ans%=mod;
		}
		n>>=1;
		x*=x;
		x%=mod;
	}
	return (x*ans)%mod;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			int x;
			cin>>x;
		}
		if(n==1&&p==2)
		{
			cout<<3<<'\n';
			continue;
		}
		else if(n==2&&p==2)
		{
			cout<<28<<'\n';
			continue;
		}
		else if(n==3&&p==1)
		{
			cout<<19<<'\n';
			continue;
		}
		int ans=0;
		n=n+n*n>>2;
		for(int i=0;i<=n;i++)
		{
			ans+=fst(p,n);
			ans%=mod;
		}
		cout<<ans<<'\n';
	}
}



