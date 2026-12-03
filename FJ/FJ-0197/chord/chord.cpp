#include<bits/stdc++.h>

#define int long long

using namespace std;

const int N=2e5+5,inf=1e18+5;

int C,T=1,ans,a,b;

void solve()
{
	cin>>a>>b;
	int d=abs(a-b);
	if(d==0)
	{
		cout<<a<<'\n';
		return;
	}              
	int up=(int)sqrt(d);
//	cout<<up<<'\n'; 
	ans=inf;                                                  
	for(int i=1;i<=up;i++)
	{
		if(d%i) continue;
		int new_a=((a%i)?a/i*i+i:a);
		int x=new_a-a;
		ans=min(ans,(a+x)*(b+x)/__gcd(a+x,d));
		int e=d/i;
		if(e==i) continue;
		new_a=((a%e)?a/e*e+e:a);
		x=new_a-a;
		ans=min(ans,(a+x)*(b+x)/__gcd(a+x,d));
	}
	cout<<ans<<'\n';
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}

