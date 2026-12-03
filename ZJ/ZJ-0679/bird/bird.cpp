#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int n,ans,a[5001],b[5001],f[5001],pre[5001];
void dfs(int step,int pos,int val)
{
	if(step>n)
	{
		ans=(ans+val)%mod;
		return;
	}
	bool flag;
	while(b[pos]>0&&b[pos]<step)
		pos=pre[pos];
	pre[step]=pos;
	if(pos==0)
	{
		for(int i=1;i<=n;i++)
		{
			b[step]=i;
			if(i==a[step]&&i>step)
			{
				b[step]=0;
				dfs(step+1,step,1ll*val*f[i]%mod);
			}
			else if(i<=step)
				dfs(step+1,0,1ll*val*f[i]%mod);
			else
				dfs(step+1,step,1ll*val*f[i]%mod);
		}
		if(a[step]==0)
		{
			b[step]=0;
			dfs(step+1,step,val);
		}
	}
	else if(b[pos]==0)
	{
		while(pos>0&&b[pos]==0&&step>a[pos])
		{
			flag=true;
			if(b[pre[pos]]==0&&a[pos]<a[pre[pos]])
				flag=false;
			else
				for(int i=pos+1;i<step;i++)
					if(b[i]==0&&a[i]<=pos||b[i]>0&&b[i]<=pos)
					{
						flag=false;
						break;
					}
			if(flag)
			{
				pos=pre[pos];
				pre[step]=pos;
			}
			else
				break;
		}
		for(int i=pos+1;i<=n;i++)
		{
			b[step]=i;
			if(i>step)
				dfs(step+1,step,1ll*val*f[i]%mod);
			else
				dfs(step+1,pos,1ll*val*f[i]%mod);
		}
		if(b[pos]==0&&a[step]<=pos)
		{
			b[step]=0;
			dfs(step+1,step,1ll*val*f[a[step]]%mod);
		}
	}
	else
	{
		for(int i=pos+1;i<=n;i++)
		{
			b[step]=i;
			if(i>step)
				dfs(step+1,step,1ll*val*f[i]%mod);
			else
				dfs(step+1,pos,1ll*val*f[i]%mod);
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t,p;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>p;
		f[0]=1;
		for(int j=1;j<=n;j++)
		{
			cin>>a[j];
			f[j]=1ll*f[j-1]*p%mod;
		}
		ans=0;
		dfs(1,0,1);
		cout<<ans<<endl;
	}
	return 0;
}
