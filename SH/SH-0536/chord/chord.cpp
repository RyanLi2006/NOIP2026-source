#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int gcd(int a,int b)
{
	if(b==0) return a;
	else return gcd(b,a%b);
}
int ld(int a,int b)
{
	return a/gcd(a,b)*b;
}
void solve()
{
	while(t--)
	{
		cin>>a>>b;
		if(a==b) {cout<<a<<endl;continue;}
		if(a>b) swap(a,b);
		int cha=b-a;
		int minn=4e18;
		for(int x=0;x<=cha;x++)
		{
			minn=min(minn,ld(a+x,b+x));
		}
		cout<<minn<<endl;
	}
}
void solve1()
{
	while(t--)
	{
		cin>>a>>b;
		cout<<a*b<<endl;
	}
}
void solve2()
{
	while(t--)
	{
		cin>>a>>b;
		if(a==b) {cout<<a<<endl;continue;}
		if(a>b) swap(a,b);
		int cha=b-a;
		if(a%cha==0) cout<<ld(a,b)<<endl;
		else
		{
			int x=(a/cha+1)*cha-a;
			cout<<ld(a+x,b+x)<<endl;
		}
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c<=9||(c>=13&&c<=15)) solve();
	else if(c>=10&&c<=12) solve1();
	else if(c>=16&&c<=18) solve2();
    return 0;
}
