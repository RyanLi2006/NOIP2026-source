#include<bits/stdc++.h>
using namespace std; 
typedef long long ll;
ll lcm(ll x,ll y){ return x/__gcd(x,y)*y;}
ll qr(ll a,ll x)
{
	ll i=0,minn=x;
	for(i=1;i<=sqrt(x);i++)
		if(x%i==0)
		{
			if(i>=a)
				minn=min(minn,i);
			if(x/i>=a)
				minn=min(minn,x/i);
		}
	return minn;
}
void main2()
{
	ll i=0,a=0,b=0,x=0,jia=0,to=0;
	cin>>a>>b;
	if(a==b)
	{
		cout<<a<<'\n';
		return;
	}
	if(a>b)
		swap(a,b);
	x=b-a;
	if(x>a)
		to=qr(a,x),jia=to-a;
	else
		jia=ceil(a*1.0/x)*x-a;
	a+=jia,b+=jia;
	cout<<lcm(a,b)<<'\n';
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int i=0,t=0,c=0;
	cin>>c>>t;
	for(i=1;i<=t;i++)
		main2();
	return 0;
}
