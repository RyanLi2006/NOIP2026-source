//45pts
#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5;
#define int long long

int a,b,k;
int bei(int x,int y)
{
	int s=1;
	int p=__gcd(x,y);
	if(p==1)
	{
		return s*x*y;
	}
	s*=p;
	return s*bei(x/p,y/p);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c;
	cin>>c;
	int t;
	cin>>t;
	//int p=t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b)
		{
			swap(a,b);
		}
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(abs(a-b)==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		if(a%b==0)
		{
			cout<<a<<'\n';
			continue;
		}
		k=a-b;
		while(k%17==0&&k/17>=b)
		{
			k/=17;
		}
		while(k%13==0&&k/13>=b)
		{
			k/=13;
		}
		while(k%11==0&&k/11>=b)
		{
			k/=11;
		}
		while(k%7==0&&k/7>=b)
		{
			k/=7;
		}
		while(k%5==0&&k/5>=b)
		{
			k/=5;
		}
		while(k%3==0&&k/3>=b)
		{
			k/=3;
		}
		while(k%2==0&&k/2>=b)
		{
			k/=2;
		}
		if(k>=b)
		{
			cout<<a+(k-b)<<'\n';
		}
		else if(k<b)
		{
			int d;
			if(b%k!=0)
				d=b/k+1;
			else
				d=b/k;
			int dd=k*d;
			int delta=dd-b;
			a=a+delta;
			b=b+delta;
			cout<<bei(a,b)<<'\n';
		}
	}
	return 0;
}
