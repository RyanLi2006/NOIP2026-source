#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const int N=2e5+8;
typedef unsigned long long ll;
ll read()
{
	ll sign=1,base=0;
	char ch;
	ch=getchar();
	while(ch>'9'||ch<'0')
	{
		if(ch=='-') sign=-1;
		ch=getchar();
	}
	while(ch<='9'&&ch>='0')
	{
		base=(base<<3)+(base<<1)+ch-'0';
		ch=getchar();
	}
	return base*sign;
 } 
ll c,t,a,b,diff,ans;
ll gcd(ll p,ll q)
{
	if(p<q) swap(p,q);
	if(p%q==0) return q;
	return gcd(q,p%q);
}
ll check(ll x)
{
	if(b%x==0) return 0;
	return (b/x+1)*x-b;
}
int main()
{
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();t=read();
	while(t--)
	{
		a=read();b=read();
		ans=a*b/gcd(a,b);
		if(a<b) swap(a,b);
		if(a==b) {cout<<a<<"\n";continue;
		}
		diff=a-b;
		/*
		diff=a-b;
		if(diff==1) {cout<<a*b<<'\n';continue;
		}
		if(b%diff==0) {cout<<a*b/gcd(a,b)<<"\n";continue;
		}

		if(c>=16&&c<=18)
		{
			diff=(b/diff+1)*diff-b;
			b+=diff;a+=diff;
			cout<<a*b/gcd(a,b)<<"\n";
			continue;
		}
		else if(c<=15&&c>=1)
		{
			while(1)
			{
				if(b%diff==0||diff%b==0) break;
				a++;b++;
			}
			cout<<(a*b/gcd(a,b))<<"\n";
		}
		else
		{
			while(1)
			{
				if(b%diff==0||diff%b==0) break;
				a++;b++;
			}
			cout<<(a*b/gcd(a,b))<<"\n";
		}*/
		for(ll i=1,j;i*i<=diff;i++)
		{
			if(diff%i==0)
			{
				j=check(i);
				ans=min(ans,(a+j)*(b+j)/gcd(a+j,b+j));
				j=check(diff/i);
				ans=min(ans,(a+j)*(b+j)/gcd(a+j,b+j));
			}
		}
		cout<<ans<<"\n";
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
