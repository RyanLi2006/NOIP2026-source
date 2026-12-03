//big#Surprise@26
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
int a,b;
void solve()
{
	cin>>a>>b;
	if(a==b)
	{
		cout<<a<<"\n";
		return;
	}
	if(a<b)
	{
		swap(a,b);
	}
	ull ans=4e18;
	int f=a-b;
	for(int d=1;d*d<=f;++d)
	{
		if(f%d!=0)
		{
			continue;
		}
		int dt=(a-b)/d;//k1-k2
		int k1=(a+d-1)/d;
		int k2=k1-dt;
//		cout<<k1*d<<" "<<k2*d<<"\n";
		ull aa=1ull*k1*d;
		ull bb=1ull*k2*d;
		ans=min(ans,aa*bb/__gcd(aa,bb));
		int d2=f/d;
		if(d2==d)
		{
			continue;
		}
		dt=(a-b)/d2;
		k1=(a+d2-1)/d2;
		k2=k1-dt;
//		cout<<k1*d2<<" "<<k2*d2<<"\n";
		aa=1ull*k1*d2;
		bb=1ull*k2*d2;
		ans=min(ans,aa*bb/__gcd(aa,bb));
	}
	cout<<ans<<"\n";
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,_;
	cin>>c>>_;
	while(_--)
	{
		solve();
	}
	return 0;
}
/*
a,b<=1000拍了4200多组，没拍出错
大样例都跑得飞快
感谢SDCPC 2026让我++RP
*/ 
