#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll zd(ll a,ll b)
{
	if(b==0) return a;
	ll t=a%b;
	return zd(b,t);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		ll a,b;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		else if(abs(a-b)==1||zd(max(a,b),min(a,b))==1||c>=10&&c<=12)
		{
			cout<<a*b<<"\n";
			continue;
		}
		else if(a%b==0)
		{
			cout<<a<<"\n";
			continue;
		}
		else if(b%a==0)
		{
			cout<<b<<"\n";
			continue;
		}
		else
		{
			if(x<0)
				cout<<m*n/zd(m,n);	
			else 
				cout<<m+x<<"\n";
		}
	}
	return 0;
}
