#include<bits/stdc++.h>
using namespace std;
long long c,tt,a,b,d,q,L,n,m,ans;
void dfs(long long t)
{
	q=d/t;
	L=(a+t-1ll)/t;
	m=L;
	while(__gcd(m,q)!=1ll)m++;
	n=t*m;
	n=n*(n+d)/t;
	if(n<ans)ans=n;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>tt;
	while(tt--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		ans=1e18;
		if(a>b)swap(a,b);
		d=b-a;
		for(long long i=1;i*i<=d;i++)
		{
			if(d%i==0)
			{
				dfs(i);
				dfs(d/i);
			}
		}
		cout<<ans<<endl; 
	}
 } 
