#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll ans,a,b;
int gcd(int a,int b)
{
	if(a%b==0) return b;
	gcd(b,a%b);
}
bool pri(int n)
{
	if(n<2) return 0;
	if(n==2) return 1;
	for(int i=2;i*i<=n;i++)
	if(n%i==0) return 0;
	return 1;
}
void is_p(ll a,ll b)
{
	ll c=abs(a-b);
	if(a>b) swap(a,b);
	if(a%c==0) 
	{cout<<a*b/gcd(a,b)<<"\n"; return;}
	else
	{
		a=(a/c+1)*c;
		b=a+c;
		//cout<<a<<" "<<
		cout<<a*b/gcd(a,b)<<"\n"; return;
	}
}
ll ym(int a,int c)
{
	ll res;
	for(int i=1;i*i<=c;i++)
	{
		if(c%i==0)
		{
			if(i<=a&&(c/i)<=a)
			res=max(i,c/i);
			else if(i<=a&&(c/i)>a)
			res=i;
		}
		
	}
	return res;
}
ll mn(int a,int c)
{
	ll res;
	for(int i=a;i<=c;i++)
	{
		if(c%i==0)
		{
			res=i;
			break;
		}
	}
	return res;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(abs(a-b)==1) 
		{
			cout<<a*b<<"\n";
			continue;
		}
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a==1||b==1)
		{
			cout<<max(a,b)<<"\n";
			continue;
		}
		ans=a*b/gcd(a,b);
		if(gcd(a,b)>1)
		{
			cout<<ans<<"\n";
			continue;
		}
		if(pri(abs(a-b)))
		{
			is_p(a,b);
			continue;
		}
		else{
			ll c=abs(a-b);
			if(a>b) swap(a,b);
			if(a<c)
			{
				ll y=mn(a,c);
				a=y;
				b=a+c;
				cout<<a*b/gcd(a,b)<<"\n";
				continue;
			}
			else{
				ll y=ym(a,c);
				a=(a/c+1)*c;
				b=a+c;
				cout<<a*b/gcd(a,b)<<"\n";
				continue;
			}
		}
		for(ll x=1;x<=max(a,b);x++)
		{
			ans=min(ans,((a+x)*(b+x)/gcd((a+x),(b+x))));
		}
		cout<<ans<<"\n";
	}
	return 0;
}

