#include <bits/stdc++.h>
using namespace std;
int c,t,n,a[5015],b[5015],p,mol=1e9+7;
long long ans=0;
void dfs(int dep)
{
	if(dep==n+1)
	{
		int c[5015],d[5015][2];
//		for(int i=1;i<=n;i++)
//		{
//			c[i]=a[i];
//		}
		bool f=1;
		for(int i=1;i<=n;i++)
		{
//			if(c[i]==b[i]) continue;
//			if(b[i]<i)
//			{
//				for(int j=b[i];j<=i-1;j++)
//				{
//					if(c[j]!=b[i]) f=0;
//				}
//				if(!f) break;
//			}
//			for(int j=i;j<=b[i];j++) c[i]=b[i];
			d[i][0]=min(i,b[i]);
			d[i][1]=max(i,b[i]);
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=n;j++)
			{
				if(d[i][0]<=d[j][0]&&d[i][1]>=d[j][1]) continue;
				if(d[i][0]>=d[j][0]&&d[i][1]>=d[j][1]) continue;
				if(d[i][1]-d[j][0]>=1)
				{
					f=0;
					break;
				}
			}
		}
		if(f)
		{
			long long sum=0;
			for(int i=1;i<=n;i++) sum+=b[i];
			ans+=pow(p,sum);
//			for(int i=1;i<=n;i++) cout << b[i] << " ";
//			cout << endl;
			ans%=mol;
		}
		return;
	}
	int first=1;
	if(a[dep]==0) first=0;
	for(int i=first;i<=n;i++)
	{
		b[dep]=i;
		dfs(dep+1);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> p;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			cin >> a[i];		
		}
		if(c<=2)
		{
			dfs(1);
			cout << ans << endl;
		}
		else cout << n << endl;
	}
	return 0;
} 
