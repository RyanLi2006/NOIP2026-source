#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+5;
ll a,b,t,c[N],d[N],cnt,f[N],ans,num,o;
ll p[N];
bool v[N];
ll gcd(ll a,ll b)
{
	if(b==0)
	{
		return a;
	}
	return gcd(b,a%b);
}
void init()
{
	for(int i=2;i<=100000;i++)
	{
		if(!v[i])
		{
			p[++cnt]=i;
			for(int j=i+i;j<=100000;j+=i)
			{
				v[j]=1;
			}
		}
	}
}
void dfs(ll x,ll w)
{
	if(x==num+1)
	{
		ll sum=(w-a%w)%w;
		ans=min(ans,(a+sum)/gcd(a+sum,b+sum)*(b+sum));
//		cout<<w<<" "<<sum<<" "<<(a+sum)/gcd(a+sum,b+sum)*(b+sum)<<"\n";
		return ;
	}
	ll q=1;
	for(int i=0;i<=d[x];i++)
	{
		dfs(x+1,w*q);
		q*=c[x];
	}
}
bool check(ll x)
{
	for(int i=2;i*i<=x;i++)
	{
		if(x%i==0)
		{
			return false;
		}
	}
	return true;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	init();
	cin>>o>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		ll k=abs(a-b),res=0;
		ll s=k;
		ans=a/gcd(a,b)*b;
		num=0;
//		cout<<k;
		for(int i=1;i<=100000;i++)
		{
			c[i]=d[i]=0;
		}
		for(int i=1;i<=cnt;i++)
		{
			if(k%p[i]==0)
			{
				c[++num]=p[i];
//				cout<<c[num]<<" ";
			}
			while(k%p[i]==0)
			{
				d[num]++;
				k/=p[i];
			}
//			cout<<k;
			if(k==1)
			{
				break;
			}
		}
		if(check(s))
		{
			c[++num]=s;
			d[num]=1;
		}
//		cout<<'\n';
//		cout<<num<<"\n";
//		for(int i=1;i<=num;i++)
//		{
//			cout<<c[i]<<' '<<d[i]<<"\n";
//		}
		dfs(1,1);
		cout<<ans<<"\n";
	}
	return 0;
} 
