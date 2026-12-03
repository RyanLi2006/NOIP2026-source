#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[5010];
const int M = 1e9+7;
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,p,sum=0,ans=1;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
        if(a[1]==a[n]&&a[1]!=0)
        {
			sum=n*a[1];
		}
        if(a[1]==0&&a[n]==0)
        {
			sum=n*n*(n+1)*(n+1)/4;
		}
		for(int i=1;i<=sum;i++)
		{
			ans=ans*p%M;
		}
		cout<<ans<<endl;
		memset(a,0,0x3f);
	}
	return 0;
}
