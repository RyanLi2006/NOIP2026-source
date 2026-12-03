#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e18;
int c,_;
int a,b,a1,b1,x,d,h,d1,d2,a2,b2,ans;
int gcd1(int aa,int bb)
{
	if(bb==0)return aa;
	return gcd1(bb,aa%bb);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>_;
	while(_--)
	{
		cin>>a>>b;
		if(a==b)cout<<a<<'\n';
		else
		{
			if(a>b)swap(a,b);
			if(b%a==0)
			{
				cout<<b<<'\n';
				continue;
			}
			ans=INF;
			d=b-a;
			a1=INF;
			h=sqrt(d);
			if(h*h==d)
			{
					a1=a/h;
					if(a%h!=0)a1++;
					a1=a1*h;
					b1=a1+d;
					x=gcd(a1,b1);
					ans=min(ans,a1*b1/x);
				h--;
			}
			for(int i=1;i<=h;i++)
			{
				if(d%i!=0)continue;
				d1=i;d2=d/d1;
				a1=a/d1;
				if(a%d1!=0)a1++;
				a1=a1*d1;
				b1=a1+d;
				x=gcd(a1,b1);
				ans=min(ans,a1*b1/x);
				a1=a/d2;
				if(a%d2!=0)a1++;
				a1=a1*d2;
				b1=a1+d;
				x=gcd(a1,b1);
				ans=min(ans,a1*b1/x);
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}