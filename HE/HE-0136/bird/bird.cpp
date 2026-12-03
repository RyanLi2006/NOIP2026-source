#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e9+7;
int c,t,n,p,a[5005],mk[5005],sum;
void dfs(int tp)
{
	if(tp==n+1)
	{	
		int ans=1;
		for(int i=1;i<=n;i++)
		{	
			for(int j=1;j<=mk[i];j++)
			{
				ans*=p;
				ans%=N;
			}
			if(a[i]==mk[i])
			{
				continue;
			}
			else
			{
				if(i!=mk[i]&&mk[mk[i]]==i)
					return;
			}
		}
		sum+=ans;
		sum%=N;
		return;
	}
	int temp=1;
	if(a[tp]==0)
		temp=0;
	for(int i=temp;i<=n;i++)
	{
		mk[tp]=i;
		dfs(tp+1);
	}
	return;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{	sum=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		dfs(1);
		cout<<sum<<"\n";
	}
	return 0;
}

