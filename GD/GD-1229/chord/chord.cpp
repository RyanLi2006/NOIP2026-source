#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,c;
int gcd(int a,int b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
void s1()
{
	int x=b/c;
	if(x*c<b) x++;
	int y=x*c-b;
	a+=y,b+=y;
	cout<<a*b/gcd(a,b)<<"\n";
}
void s2()
{
	int x=b;
	for(;x*x<=c;x++)
	{
		if(c%x==0)
		{
			cout<<a+x-b<<"\n";
			return;
		}
	}
	x=sqrt(c);
	for(;x>=1;x--)
	{
		if(c%x==0)
		{
			int y=c/x;
			if(y<b) continue;
			cout<<a+y-b<<"\n";
			return;
		}
	}
	cout<<a+c-b<<"\n";
}
void solve()
{
	cin>>a>>b;
	if(a==b)
	{
		cout<<a<<"\n";return;
	}
	if(a<b) swap(a,b);c=a-b;
	if(b>c) s1();
	else s2();
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;cin>>c>>t;
	while(t--) solve();
	return 0;
}
