#include<bits/stdc++.h>
using namespace std;

int C,T;

unsigned long long a,b,d,k,ans,c[25][2],e,a1,b1,k0,k1,k2;

set<unsigned long long>s;

int _(unsigned long long x)
{
	int i=0;
	for(unsigned long long p=2;p*p<=x;++p)
	{
		if(x%p==0)
		{
			c[++i][0]=p;
			while(x%p==0)
			{
				++c[i][1];
				x/=p;
			}
		}
	}
	if(x>1)c[++i][0]=x,c[i][1]=1;
	return i;
}

void dfs(unsigned long long l,unsigned long long x)
{
	if(l==e)
	{
		s.insert(x);
		return;
	}
	++l;
	dfs(l,x);
	for(int i=1;i<=c[l][1];++i)
	{
		x*=c[l][0];
		dfs(l,x);
	}
}

void __()
{
	for(auto u:s)
	{
		if(a%u==0)
		{
			a1=a;
			b1=b;
			ans=min(ans,a1/__gcd(a1,b1)*b1);
			continue;
		}
		k=u-a%u;
		a1=a+k;
		b1=b+k;
		ans=min(ans,a1/__gcd(a1,b1)*b1);
	}
}

void solve()
{
	cin>>a>>b;
	if(a==b)
	{
		cout<<a<<"\n";
		return;
	}
	if(a>b)
	{
		d=a;
		a=b;
		b=d;
	}
	if(b==a+1)
	{
		cout<<a*b<<"\n";
		return;
	}
	d=b-a;
	e=_(d);
	s.clear();
	dfs(0,1);
	ans=LONG_LONG_MAX;
	__();
	cout<<ans<<"\n";
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--)solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
