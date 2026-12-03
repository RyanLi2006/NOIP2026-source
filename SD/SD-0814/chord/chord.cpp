#include<bits/stdc++.h>
using namespace std;
//令a<=b 
//因为max(a,b)<=[a,b]<=a*b
//所以b+x<=[a,b] 
//对于c>0&&c<=9来说，a*b<=1000000可直接暴力枚举x 
//因为a与a+1显然互质
//所以对于c>=10&&c<=12来说，直接输出a*b即可
//不会c>12的正解，第一题12/20=60分非常不完美 
//纯数学题太劣势了T1还是先不再考虑了吧 
int c,t,a,b;
long long gcd(long long a,long long b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(c>0&&c<=9)
		{
			int x=1LL*a*b/gcd(a,b),ans=x;
			for(int y=a;y+b-a<=x;y++)
			{
				int g=gcd(y,y+b-a);
				ans=min(1LL*ans,1LL*y*(y+b-a)/g);
			}
			cout<<ans<<'\n';
		}
		else if(c>=10&&c<=12) cout<<1LL*a*b<<'\n';
		else
		{
			int x=1LL*a*b/gcd(a,b),ans=x;
			for(int y=a;y+b-a<=x;y++)
			{
				int g=gcd(y,y+b-a);
				ans=min(1LL*ans,1LL*y*(y+b-a)/g);
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}

