#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,x,k,d,cnt[10005],h,v[10005],tot,p[1000005],ans;
int gcd(int x,int y)
{
	while(x)
	{
		int t=x;
		x=y%t;
		y=t;
	}
	return y;
}
void solve(int step,int res)
{
	if(step>h)
	{
		p[++tot]=res;
		return;
	}
	solve(step+1,res);
	for(int i=1;i<=cnt[step];i++)
	{
		res*=v[step];
		solve(step+1,res);
	}
	return;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		h=tot=0;
		cin>>a>>b;
		if(a>b) swap(a,b);
		ans=a*b/gcd(a,b);
		if(ans==b)
		{
			cout<<ans<<"\n";
			continue;
		}
		d=b-a;
		if(d==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		for(int i=2;i*i<=d;i++)
			if(!(d%i))
			{
				d/=i;
				v[++h]=i;
				cnt[h]=1;
				while(!(d%i))
				{
					d/=i;
					cnt[h]++;
				}
			}
		if(d!=1)
		{
			v[++h]=d;
			cnt[h]=1;
		}
		solve(1,1);
		sort(p+1,p+tot+1);
		for(int i=2;i<=tot;i++)
		{
			int j=a/p[i];
			if(j*p[i]<a) j++;
			x=j*p[i]-a;
			ans=min(ans,(a+x)*(b+x)/p[i]);
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
