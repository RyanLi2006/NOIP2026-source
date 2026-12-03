#include<bits/stdc++.h>
using namespace std;
long long ans;
long long a,b,ba,bb;
void check(long long sz)
{
	long long f1=a%sz,f2=b%sz;
	if (f1!=f2)
	{
		return;
	}
	long long zs=sz-f1;
	if (zs==sz)
	{
		zs=0;
	}
	ba=a+zs;
	bb=b+zs;
	ans=min(ans,ba/sz*bb);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	for (int i=1;i<=t;i++)
	{
		cin>>a>>b;
		if (a>b)
		{
			swap(a,b);
		}
		ans=a*b;
		long long x=b-a;
		if (x!=0)
		{
			for (int j=1;j<=sqrt(x);j++)
			{
				long long qk1=j;
				check(qk1);
				long long qk2=x/j;
				check(qk2);
			}
		}
		else
		{
			ans=a;
		}
		cout<<ans<<"\n";
	}
} 
