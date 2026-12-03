//SN-0071 张轩睿 陕西师范大学附属中学 
#include<bits/stdc++.h>
#define ll unsigned long long
using namespace std;
ll pri[5100];
bool is[1001000];
ll c,T,a,b,d;
void init()
{
	int p=1;
	pri[0]=1;
	for(ll i=2;i<=50000;i++)
	{
		if(!is[i]) 
		{
			pri[p]=i;
			p++;
		}
		for(int j=1;j<p;j++)
			if(i*pri[j]<=1000000)is[i*pri[j]]=true;
	}
}
ll gcd(int a,int b)
{
	if(a==0) return b;
	return gcd(b%a,a);
}
ll lcm(int a,int b)
{
	ll x=gcd(a,b);
	a/=x;b/=x;
//	cout<<"gcd=="<<x<<" a="<<a<<" b="<<b<<'\n';
	return x*a*b;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	init();
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		ll x=gcd(a,b);
		a/=x;b/=x;
		if(a>b) swap(a,b);
		if(b%a==0)
		{
			cout<<b*x<<'\n';
			continue;
		}
		d=b-a;
		if(d==1)
		{
			cout<<a*b*x<<'\n';
			continue;
		}
		if(d>a)
		{
			for(int i=1;pri[i]*pri[i]<d;i++)
			{
				if(d/pri[i]<a) break;
				while(d%pri[i]==0&&d/pri[i]>a)
					d/=pri[i];
			}
			ll da=d-a;
			cout<<(da+b)*x<<'\n';
		}
		else
		{
			ll da=a-d;
//			cout<<"da1="<<da;
			int m=da/d;
			m++;
//			cout<<"  m="<<m;
			d+=m*d;
//			cout<<"  d="<<d;
			da=d-a;
//			cout<<"  da2="<<da;
			b+=da;
//			cout<<"  b="<<b<<'\n';
			cout<<x*lcm(d,b)<<'\n';
		}
	}
//	for(auto x:pri)
//		cout<<x<<' ';
}
