#include<bits/stdc++.h>
using namespace std;

long long c,t;

bool is_prime(long long x)
{
	for(long long i=2;i<=sqrt(x)+1;++i)
	{
		if(x%i==0)
		{
			return false;
		}
	}
	return true;
} 

long long xgb(long long x,long long y)
{
	long long rx = x;
	long long ry = y;
	if(x<y) swap(x,y);
	while(y!=0)
	{
		long long m = x%y;
		x = y;
		y = m;
	}
	return 1ll*rx*ry/x;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		long long x,y;
		cin>>x>>y;
		long long delta = abs(x-y);
		if(delta==1)//delta==1输出和 
		{
			cout<<1ll*x*y<<"\n";
		}
		else if(delta == 0)
		{
			cout<<x<<'\n';
		}
		else if(is_prime(delta))//质数 
		{
			long long f1 = 1ll*x*y;
			long long hx = (x+delta-1)/delta;
			long long hy = (y+delta-1)/delta;
			cout<<min(f1,1ll*hx*hy*delta)<<"\n";
		}
		else//合数 
		{
			long long ans = 1ll*x*y;
			for(int i=1;i<=sqrt(delta)+1;++i) //遍历因数 
			{
				if(delta%i != 0) continue;
				//因数1 
				long long hx = (x+i-1)/i;
				long long hy = (y+i-1)/i;
				long long curf = xgb(hx,hy)*i;
				//cout<<i<<" "<<hx<<" "<<hy<<" "<<curf<<endl;
				ans = min(curf,ans);
				//因数2
				long long i2 = delta/i;
				long long hx2 = (x+i2-1)/i2;
				long long hy2 = (y+i2-1)/i2;
				long long curf2 = xgb(hx2,hy2)*i2;
				//cout<<i<<" "<<hx<<" "<<hy<<" "<<curf<<endl;
				ans = min(curf2,ans);
				 
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
} 
