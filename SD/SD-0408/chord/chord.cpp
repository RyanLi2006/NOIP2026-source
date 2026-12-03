#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C,T,a,b,d;
ll gcd(ll x,ll y)
{
	if(y==0) return x;
	return gcd(y,x%y);
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie();cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		d=b-a;
		if(d==0)
		{
			cout<<a<<endl;
			continue;
		}
		if(d<=a)
		{
			a=ceil(a*1.0/d)*d;
			b=a+d;
		}
		else
		{
			double k=d*1.0/floor(d*1.0/a);
			if(k==ll(k)) a=k;
			else a=d;
			b=a+d; 
		}
		cout<<(a*b/gcd(a,b))<<endl;
	}
	return 0;
}
