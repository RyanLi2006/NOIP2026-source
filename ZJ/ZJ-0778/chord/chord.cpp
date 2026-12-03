#include<bits/stdc++.h>
using namespace std;
#define int long long
int w,t,x,y,ans;
int gcd(int a,int b)
{
	if(b==0) return a;
	return gcd(b,a%b);
}
int cal(int d1,int d2)
{
	return d1*d2/gcd(max(d1,d2),min(d1,d2));
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>w>>t;
	while(t--)
	{
		cin>>x>>y;
		if(x>y) swap(x,y);
		int d=y-x;
		ans=cal(x,y);
		for(int i=1;i<=sqrt(d);++i)
		{
			int p=d/i;
			if(d%i==0)
			{
				int c=d/i;
				int l=x/i;
				if(l*i-x<0) l++;
				ans=min(ans,cal(l*i,(l+c)*i));	
			}
			if(!p) continue;
			if(d%p==0)
			{
				int c=d/p;
				int l=x/p;
				if(l*p-x<0) l++;
				ans=min(ans,cal(l*p,(l+c)*p));		
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}