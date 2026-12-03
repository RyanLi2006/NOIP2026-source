#include<bits/stdc++.h>
#define int long long
#define faster ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
using namespace std;
int c,t,a,b;
void solve()
{
	cin>>a>>b;
	if(a==b)
	{
		cout<<a<<'\n';
		return;
	}
	if(abs(a-b)==1)
	{
		cout<<a*b<<'\n';
		return;
	}
	if(a<b) swap(a,b);
	int res=a*b/__gcd(a,b);
	for(int i=1;i*i<=a-b;i++)
	{
		int nb=i,na=0;
		if(nb>=b)
		{
			na=a+nb-b;
			int val=na*nb/__gcd(na,nb);
			res=min(res,val);
		}
		nb=(a-b)/i;
		if(nb>=b)
		{
			na=a+nb-b;
			int val=na*nb/__gcd(na,nb);
			res=min(res,val);
		}
	}
	int d=a-b;
	int x=(a+d-1)/d*d,y=(b+d-1)/d*d;
	res=min(res,x*y/__gcd(x,y));
	cout<<res<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	faster;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}