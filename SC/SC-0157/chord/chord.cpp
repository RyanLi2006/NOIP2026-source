#include<bits/stdc++.h>
#define int long long
using namespace std;
int T;
int a,b;
int c;
int C(int x,int y)
{
	return x*y/__gcd(x,y);
}
int ABS(int x) {if(x>0) return x;return -x;}
void solve()
{
	cin>>a>>b;
	if(a<b) swap(a,b);
	int d=ABS(a-b);
	int res=C(a,b);
	for(int i=1;i*i<=d;i++)
	{
		if(d%i!=0) continue;
		int p=d/i;
		int mb=(b/p+1)*p;
		int dd=mb-b;
		res=min(res,(a+dd)*mb/p);
	}
	for(int i=1;i*i<=d;i++)
	{
		if(d%i!=0) continue;
		int p=i;
		int mb=(b/p+1)*p;
		int dd=mb-b;
		res=min(res,(a+dd)*mb/p);
	}
	cout<<res<<'\n';
	//cout<<a<<" "<<b<<" "<<ra<<" "<<ABS(a-b)<<" "<<ri<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}