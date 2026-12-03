#include <bits/stdc++.h>
using ll=long long;
using namespace std;
const int M=1e9+5;
bool n_p[M];
ll p[M/15],cnt=0;
void shai(int n)
{
	n_p[0]=1,n_p[1]=1;
	for(int i=1; i<=n; i++)
	{
		if(!n_p[i])p[++cnt]=i;
		for(int j=1; j<=cnt && p[j]<=n/i; j++)
		{
			n_p[p[j]*i]=true;
			if(i%p[j]==0)break;
		}
	}
}
int main()
{
	ios::sync_with_stdio(false);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	shai(1e5);
	int c,t;
	cin>>c>>t;
	while (t--)
	{
		ll a,b,ans=0;

		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		ll gcd_ab=__gcd(a,b);
		ll g_a=a/gcd_ab,g_b=b/gcd_ab;
		ll d=abs(g_a-g_b); 
		if (abs(a-b)==1)
		{
			cout<<a*b<<'\n';
		}
		else if(gcd_ab!=1 && a%gcd_ab==0 && b%gcd_ab==0)
		{
			cout<<a*b/gcd_ab<<'\n';
		}
		else
		{

			for(int i=1; i<=cnt && p[i]<=d; i++)
			{
				if(d%p[i]==0)
				{
					int tmp=10;
					while(d%p[i]==0&&tmp)d/=p[i],tmp--;
					continue;
				}
			}
			if(a<b)swap(a,b);
			ll kda=a/d+1,kdb=b/d+1;

			kda*=d,kdb*=d;
			while ((kda%kdb!=0 || kda-a!=kdb-b) && kda<=a*b &&kdb<=a*b)
			{
				if(kda-a>kdb-b)
				{
					kdb+=d;
				}
				else
				{
					kda+=d;
				}
			}
			gcd_ab=__gcd(kda,kdb);
			cout<<min(a*b/__gcd(a,b),(kdb)*(kda)/gcd_ab)<<'\n';
		}
	}
	return 0;
}
