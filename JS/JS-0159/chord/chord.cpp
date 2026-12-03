#include<bits/stdc++.h>
using namespace std;

int _c,T;
long long a,b;
long long p[10001],c[10001],len=0;

long long ans;

inline void div(long long x)
{
	for(int i=2;i*i<=x;i++)
	{
		if(x%i==0)
		{
			p[++len]=i;
			c[len]=0;
			while(x%i==0)
			{
				x/=i;
				c[len]++;
			}
		}
	}
	if(x!=1)
	{
		p[++len]=x;
		c[len]=1;
	}
}

void dfs(int idx,long long k)
{
	if(idx==len+1)
	{
		long long m=(b+k-1)/k;
		long long x=m*k-b;
		//cout<<k<<' '<<x<<'\n';
		if(x<0)
		{
			return;
		}
		ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
		return;
	}
	dfs(idx+1,k);
	for(int i=1;i<=c[idx];i++)
	{
		k*=p[idx];
		dfs(idx+1,k);
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>_c>>T;
	for(int _=1;_<=T;_++)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a<b)
		{
			swap(a,b);
		}
		//99999899
		/*for(long long x=0;x<=b;x++)
		{
			if((a+x)/__gcd(a+x,b+x)*(b+x)==10999998900)
			{
				cout<<__gcd(a+x,b+x)<<' '<<__gcd(b+x,a-b)<<' ';
				cout<<x<<' '<<b+x<<'\n';
				break;
			}
		}*/
		ans=a/__gcd(a,b)*b;
		len=0;
		div(a-b);
		/*for(int i=1;i<=len;i++)
		{
			cout<<p[i]<<' '<<c[i]<<'\n';
		}*/
		dfs(1,1);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
 * 900000001 999999991
 * */
