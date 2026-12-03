#include<bits/stdc++.h>
#define ll long long
#define ___ __int128
using namespace std;
ll gcd1(ll a,ll b)
{
	while(b>0)
	{
		ll t=b;
		b=a%b;
		a=t;
	}
	return a;
}
ll lcm1(ll a,ll b)
{
	return a/gcd1(a,b)*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		ll a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		ll d=b-a;
		ll q=lcm1(a,b);
		ll ans=1;
		if(q==b||d<a)
		{
			cout<<q<<'\n';
		}
		else
		{
			for(ll i=3;a<=d/i;i+=2)
			{
				if(d%i!=0)continue;
				ans=i;
			}
			if(d%2==0)
			{
				for(int i=2;a<=d/i;i+=2)
				{
					if(d%i!=0)continue;
					if(i>ans)ans=i;
				}
			}
			d/=ans;
			cout<<d-a+b<<'\n';
		}
//		if(T==0)cout<<"-------------------"<<'\n'<<ans<<'\n'<<"----------------------"<<'\n';
	}
}
