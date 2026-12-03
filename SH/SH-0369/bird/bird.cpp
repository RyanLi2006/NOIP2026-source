#include <bits/stdc++.h>
using namespace std;
#define int long long
const int MOD = 1e9 + 7;
const int N = 5050;
int c,t,n,p,ans=0;
int a[N] = {};
int ksm(int n,int k)
{
	if (k==0) return 1;
	if (n==1) return 1;
	int pw = 1;
	int an = 0;
	while (k/2 != 0)
	{
		if (k&1) an+=pw;
		an%=MOD;
		pw*=2;
	}
	return an;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while (t--)
	{
		cin>>n>>p;
		memset(a,0,n+1);
		for (int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		int num = 0;
		if (n==1)
		{
			if (a[1] == 0) cout<<(ksm(p,0)+ksm(p,1))%MOD<<"\n";
			else cout<<ksm(p,1)%MOD<<"\n";
		}
		else if (n==2)
		{
			if (a[1]==2&&a[2]==1) ans+=ksm(p,3);
			ans%=MOD;
			ans+=ksm(p,2)+ksm(p,3)+ksm(p,4);
			ans%=MOD;
			cout<<ans<<"\n";
		}
		else
		{
			for (int i=1;i<=n;i++)
			{
				for (int j=i+1;j<=n;j++)
				{
					
				}
			}
		}
		bool f = 1;
		for (int i=1;i<=n;i++)
		{
			for (int j=i+1;j<=n;j++)
			{
				if (a[j] = i&&a[i] == j)
				{
					f=0;
					break;
				}
			}
			if (!f) break;
		}
		if (!f)
		{
			for (int i=1;i<=n;i++)
			{
				num+=(a[i]);
				ans+=2*ksm(p,num);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
