#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=1e5+10;
int c,T;
ll a,b;
vector<ll>v;
void find(ll x)
{
	for(ll i=1;i*i<=x;i++)
		if(x%i==0)
			v.push_back(i),v.push_back(x/i);
	return;	
}
ll f(ll x)
{
	for(ll k:v)
	{
		if(k<x)
			continue;
//		cout<<"k "<<k<<"\n";
		return k;
	}
	return 0;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a>b)
			swap(a,b);
		ll ans=b-a;
		v.clear();
		if(ans>=a)
		{
			find(ans);
			sort(v.begin(),v.end());
			ll res=f(a);
			if(res==0)
			{
				cout<<a*b<<"\n";
				continue;
			}
			cout<<ans+res<<"\n";
		}	
		else//ans<a
		{
			int k=1;
			while(k*ans<a)
				k++;
			ll c=k*ans-a;
			b+=c;
			a=k*ans;
			cout<<b*a/__gcd(b,a)<<"\n";
		}
	}
	return 0;
}