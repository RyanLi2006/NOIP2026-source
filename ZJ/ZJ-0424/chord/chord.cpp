#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int x,int y)
{
	if(x<y)
		swap(x,y);
	while(x%y!=0)
	{
		x%=y;
		if(x<y)
			swap(x,y);
	}
	return y;
}
int nk[1024],num[1024],cnt,ans;
int n,m;
void solve(int ind,int res)
{
	if(ind>cnt)
	{
		int tmp=res-n%res;
		ans=min(ans,1LL*(n+tmp)*(m+tmp)/gcd(n+tmp,m+tmp));
		return;
	}
	int tot=1;
	solve(ind+1,res);
	for(int i=1;i<=num[ind];i++)
	{
		tot*=nk[ind];
		solve(ind+1,res*tot);
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c<=9)
	{
		while(t--)
		{
			cin>>n>>m;
			ans=1LL*n*m/gcd(n,m);
			for(int i=1;i<=1000;i++)
				ans=min(ans,1LL*(n+i)*(m+i)/gcd(n+i,m+i));
			cout<<ans<<'\n';
		}
		return 0;
	}
	else if(c<=12)
	{
		while(t--)
		{
			cin>>n>>m;
			cout<<1LL*n*m<<'\n';
		}
		return 0;
	}
	else if(c<=15)
	{
		while(t--)
		{
			cin>>n>>m;
			ans=1LL*n*m/gcd(n,m);
			if(n>m)
				swap(n,m);
			int det=m-n;
			for(int i=2;i<=det;i++)
				if(det%i==0)
				{
					int tmp=i-n%i;
					ans=min(ans,1LL*(n+tmp)*(m+tmp)/gcd(n+tmp,m+tmp));
				}
			cout<<ans<<'\n';
		}
		return 0;
	}
	else if(c<=18)
	{
		while(t--)
		{
			cin>>n>>m;
			ans=1LL*n*m/gcd(n,m);
			if(n>m)
				swap(n,m);
			int det=m-n;
			int tmp=det-n%det;
			ans=min(ans,1LL*(n+tmp)*(m+tmp)/gcd(n+tmp,m+tmp));
			cout<<ans<<'\n';
		}
		return 0;
	}
	else
	{
		while(t--)
		{
			cin>>n>>m;
			ans=1LL*n*m/gcd(n,m);
			if(n>m)
				swap(n,m);
			int det=m-n;
			cnt=0;
			memset(num,0,sizeof(num));
			int flag=0;
			for(int i=2;i<=det;i++)
			{
				if(det%i==0)
				{
					flag=1;
					cnt++;
					nk[cnt]=i;
					while(det%i==0)
					{
						det/=i;
						num[cnt]++;
					}
				}
				else if(i>=sqrt(det)&&flag==0)
					i=det-1;
			}
			solve(1,1);
			cout<<ans<<'\n';
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
